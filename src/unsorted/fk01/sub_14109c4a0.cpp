// name: ResolveOffsetPointer  // src: GUESS (confidence: low) (returns a1 plus signed byte at +0x20 only when flag at +0x28 equals 1, else null; a relative-pointer)
// sub_14109c4a0: returns pointer offset by signed byte at +0x20 if byte at +0x28 is 1, else null.
#include "types/Struct_14109c4a0.h"
extern "C" char* sub_14109c4a0(Struct_14109c4a0* a1) {
    if (a1->unk28 == 1)
        return (char*)a1 + (signed char)a1->unk20;
    return 0;
}
