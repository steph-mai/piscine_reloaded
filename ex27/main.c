/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stmaire <stmaire@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 12:34:10 by stmaire           #+#    #+#             */
/*   Updated: 2025/11/06 19:17:43 by stmaire          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

void	ft_read_and_display(int fd, char *buf, int len)
{
	int	nb_read;
	int	i;

	nb_read = read(fd, buf, len);
	while (nb_read > 0)
	{
		i = 0;
		while (i < nb_read)
		{
			write(1, &buf[i], 1);
			i++;
		}
		nb_read = read(fd, buf, len);
	}
}

int	main(int argc, char **argv)
{
	int		fd;
	char	buf[101];
	int		len;

	len = 100;
	if (argc < 2)
	{
		write(2, "File name missing.\n", 19);
		return (1);
	}
	if (argc > 2)
	{
		write(2, "Too many arguments.\n", 20);
		return (1);
	}
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		write(2, "Cannot read file.\n", 18);
		return (1);
	}
	ft_read_and_display(fd, buf, len);
	close(fd);
	return (0);
}
