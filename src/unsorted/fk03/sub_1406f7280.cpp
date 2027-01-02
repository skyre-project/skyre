// name: IsSubobjectFlag471Set  // src: GUESS (confidence: low) (loads pointer at +0x10, returns byte at +0x471 or false if null)
// sub_1406f7280: returns the byte flag at +0x471 of the pointer at +0x10, or 0 if null.
#include <stdint.h>
#include "types/AIProcess.h"

extern "C" bool sub_1406f7280(AIProcess* self) {
    char* p = (char*)self->high;
    if (p)
        return (unsigned char)p[0x471];
    return false;
}
