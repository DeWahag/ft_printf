/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vrafyan <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 15:34:24 by vrafyan           #+#    #+#             */
/*   Updated: 2026/03/06 15:34:27 by vrafyan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int handle_p(va_list *arg)
{
    unsigned long  addr;
    char *res;

    addr = (unsigned long)(va_arg(*arg, void *));
    res = ft_itoa_base_up(addr, 16);
    ft_putstr(res);
    return(ft_strlen(res));
}
