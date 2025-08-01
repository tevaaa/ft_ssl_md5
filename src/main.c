#include "../includes/ft_ssl.h"

void print_usage(void)
{
    write(STDOUT_FILENO, "usage: ft_ssl command [flags] [file/string]\n", 44);
}

void print_commands(void)
{
    write(STDOUT_FILENO, "Commands:\n", 10);
    write(STDOUT_FILENO, "md5\n", 4);
    write(STDOUT_FILENO, "sha256\n", 7);
    write(STDOUT_FILENO, "\nFlags:\n", 8);
    write(STDOUT_FILENO, "-p\t-q\t-r\t-s\n", 12);
}

int ft_ssl_error(char *cmd, char *msg)
{
    write(STDERR_FILENO, "ft_ssl: ", 8);
    if (cmd)
    {
        write(STDERR_FILENO, cmd, ft_strlen(cmd));
        write(STDERR_FILENO, ": ", 2);
    }
    write(STDERR_FILENO, msg, ft_strlen(msg));
    write(STDERR_FILENO, "\n", 1);
    return (1);
}

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        print_usage();
        return (0);
    }
    
    //return (dispatch_command(argv[1], argc - 1, &argv[1]));
    return 1;
}