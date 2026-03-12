/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_X.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vrafyan <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 20:38:42 by vrafyan           #+#    #+#             */
/*   Updated: 2026/03/12 20:38:43 by vrafyan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int handle_X(va_list *arg)
{
    int val;
    char *ret;
    
    val = va_arg(*arg, int);
    ret = ft_itoa_base_up(val, 16);
    ft_putstr(ret);
    return(ft_strlen(ret)); 
}
