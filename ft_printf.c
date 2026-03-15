/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vrafyan <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:21:53 by vrafyan           #+#    #+#             */
/*   Updated: 2026/03/04 15:21:55 by vrafyan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_printf(const char *flag, ...)
{
    s_identifier arr[] = 
    {
    {'c', handle_c},
    {'s', handle_s},
    {'d', handle_int},
    {'i', handle_int},
    {'u', handle_u},
    {'x', handle_x},
    {'X', handle_X},
    {'p', handle_p},
    {'%', handle_per},
    {0, NULL}
    };
    int i;
    int j;
    int ret_val;
    va_list arg;
    
    va_start(arg, flag);
    i = 0;
    ret_val = 0;
    while(flag[i])
    {
        if (flag[i] == '%')
        {
            ++i;
            if(!flag[i])
                break ;
            j = 0;
            while(arr[j].specifier)
            {
                if (flag[i] == arr[j].specifier)
                {
                    ret_val += arr[j].func(&arg);
                    break;
                }
                ++j;
            }
        }
        else
        {
            write(1, &flag[i], 1);
            ++ret_val;
        }
        ++i;
    }
    va_end(arg);
    return (ret_val);
}