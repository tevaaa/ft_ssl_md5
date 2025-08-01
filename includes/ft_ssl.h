#ifndef FT_SSL_H
# define FT_SSL_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

// Structure pour une commande
typedef struct s_command {
    char        *name;
    int         (*func)(int argc, char **argv);
    char        *description;
} t_command;

// Structure pour les flags/options
typedef struct s_options {
    int         p_flag;    // echo STDIN to STDOUT
    int         q_flag;    // quiet mode
    int         r_flag;    // reverse format
    int         s_flag;    // string mode
} t_options;

// Prototypes des fonctions principales
int     cmd_md5(int argc, char **argv);
int     cmd_sha256(int argc, char **argv);
void    print_usage(void);
void    print_commands(void);

#endif