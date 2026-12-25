// name: IsStringBlank  // src: GUESS (confidence: medium) (loops over C string, returns true only for tab, LF, CR, space, or null)
#include "skd_ints.h"
// Returns true if the C string is null-terminated and consists only of \t \n \r and space
// (a null pointer counts as all-whitespace, matching retail).
extern "C" char sub_140ce7690(const unsigned char* str /* src: GUESS (medium) */) {
    // Bitmask of allowed control characters: bits 9 (\t), 10 (\n), 13 (\r), and 32 (space).
    u64 whitespaceMask = 0x100002600ULL;  // src: GUESS (high)
    for (;;) {
        if (!str) return 1;
        unsigned char ch = *str;  // src: GUESS (medium)
        if (!ch) return 1;
        if (ch > 0x20u || !(whitespaceMask & (1ULL << (char)ch))) return 0;
        ++str;
    }
}
