/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:38:43 by byaprak           #+#    #+#             */
/*   Updated: 2025/09/27 14:10:23 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"pip_src/pipex.h"

int	main(int argc, char **argv, char *envp[])
{
	if (argc < 5)
	{
		ft_printf("Arguman sayisi eksik.");
		return (0);
	}
	ft_pipex(argv, envp, argc);
}
