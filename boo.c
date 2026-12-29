#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--spoopy") == 0) {
        printf(
            "    ___ \n"
            "   aaaaa\n"
            "  aaaaaaa   Boo!\n"
            "  a  |  a\n"
            "  aaaaaaa\n"
            "  vvvvvvv\n"
        );
    } else {
        printf(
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
            "    a      a      a\n"
        );
    }
}
