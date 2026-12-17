
#ifndef UTILS_H
#define UTILS_H

void sh_greeter(void);
char *sh_prompt(char *buffer, char *directory);
char *get_dir(char *directory);
void free_tokens(char **tokens, uint16_t token_count);

#endif
