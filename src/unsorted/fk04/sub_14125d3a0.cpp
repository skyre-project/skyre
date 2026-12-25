// name: SetInputCodeIndex  // src: GUESS (confidence: low) (turns a code from 2 to 18 into an index from 1 to 16 and stores it at +0x118)
// Stores the index that belongs to a code; codes without an index, 4 among them, give 0.
#include <stddef.h>
#include "skd_ints.h"

struct InputCodeOwner {
    char unk000[0x118];                 // 000
    unsigned int codeIndex;             // 118
};
static_assert(offsetof(InputCodeOwner, codeIndex) == 0x118, "InputCodeOwner layout");

extern "C" void sub_14125d3a0(InputCodeOwner* self, u64 code) {
    if (code == 2 || code == 3)
        self->codeIndex = (unsigned int)code - 1;
    else if (code >= 5 && code <= 18)
        self->codeIndex = (unsigned int)code - 2;
    else
        self->codeIndex = 0;
}
