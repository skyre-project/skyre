// SCRIPT_WORD: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SCRIPT_WORD.h
#include "types/SCRIPT_WORD.h"
// sub_14034c570: zero object tail fields (+0x200..+0x217), memset first 0x200 bytes, return this.
namespace {
}
extern "C" void* crt_memset(void*, int, unsigned long long);

// sub_14034c570  name: SCRIPT_WORD::SCRIPT_WORD  // src: FO4_PDB (order: between 14034c3e0 and 14034cf50; same size, bytes alike, no other candidate close; FO4 size 59, here 59)
// sub_14034c570: zero object tail fields (+0x200..+0x217), memset first 0x200 bytes, return this.
void* SCRIPT_WORD::Construct_14034c570() {
    SKD_FN(14034c570);
    SCRIPT_WORD* self /* src: GUESS (high) */ = this;
    self->refObjectIndex = 0;
    self->unk208 = 0;
    self->variableType = 0;
    self->form = 0;
    crt_memset(self, 0, 0x200u);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
