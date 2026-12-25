// name: GASFnCall::Arg  // src: GUESS (confidence: medium) (the value of an argument by index, from the paged stack below the first argument)
// sub_140d0c7f0 -- ActionScript stack access: the 32-byte value slot `depth` entries below the top (+0x3c) of the
// paged value stack at +0x30 (pages of 32 slots, page table at +0x30), or null when that is past the bottom.
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"
extern "C" char* sub_140d0c7f0(GASFnCall* self, int depth) {
    Struct_140d192f0* st = (Struct_140d192f0*)self->Env;
    unsigned i = self->FirstArgBottomIndex - (unsigned)depth;
    unsigned n = (unsigned)((long long)((char*)st->unk10 - (char*)st->unk18) >> 5) + 0x20 * (unsigned int)st->unk38 - 0x20;
    if (i > n) return nullptr;
    return ((char**)st->unk30)[((unsigned long long)i >> 5)] + 0x20ull * (i & 0x1f);
}
