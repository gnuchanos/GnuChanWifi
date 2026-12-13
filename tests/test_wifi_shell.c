#include "../src/wifi_shell.h"

#include <assert.h>
#include <string.h>

int main(void) {
    char small[2] = {'x', 'x'};
    wifi_shell_quote("x", small, sizeof(small));
    assert(small[0] == '\0');

    char empty_quote[3];
    wifi_shell_quote(NULL, empty_quote, sizeof(empty_quote));
    assert(strcmp(empty_quote, "''") == 0);

    char output[8] = "stale";
    assert(wifi_shell_run(NULL, output, sizeof(output)) == 127);
    assert(output[0] == '\0');
    assert(wifi_shell_run("true", NULL, 0) == 127);
    return 0;
}
