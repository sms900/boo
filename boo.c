#include <stdio.h>
#include <string.h>

static const char *GHOST =
    "          ___\n"
    "        @aaaaa@\n"
    "     @ooaaaaaaaoo@\n"
    "    @obaaaaaaaaado@     Boo!\n"
    "   @oobaaaaaaaaadoo@\n"
    "   @oob-aaaaaaa-doo@\n"
    "  @oob! !aaaaa! !doo@\n"
    "  @ooba_aaaaaaa_adoo@\n"
    "  @oobaaaaaaaaaaadoo@\n"
    "  @oobaaaaaaaaaaadoo@\n"
    "  @oobaaaaaaaaaaadoo@\n"
    "  @oobaaaaaaaaaaadoo@\n"
    "  @oob!~~@oob!~~@ood!\n"
    "   @b!    @|!    @d!\n"
    "    a      a      a\n";

static const char *SPOOPY =
    "    ___ \n"
    "   aaaaa\n"    
    "  aaaaaaa   Boo!\n" 
    "  a  |  a\n"
    "  aaaaaaa\n"
    "  vvvvvvv\n";

int main(int argc, char **argv) {
    if (argc > 1 && strcmp(argv[1], "--spoopy") == 0) {
        fputs(SPOOPY, stdout);
    } else {
        fputs(GHOST, stdout);
    }
    return 0;
}
