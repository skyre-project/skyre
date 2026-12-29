// name: ResolveOffsetPointer  // src: GUESS (confidence: low) (returns offsetHolder plus signed byte at +0x20 only when flag at +0x28 equals 1, else null; a relative-pointer)
// sub_14109c4a0: returns pointer offset by signed byte at +0x20 if byte at +0x28 is 1, else null.
#include "types/Struct_14109c4a0.h"
extern "C" char* sub_14109c4a0(Struct_14109c4a0* offsetHolder /* src: GUESS (high) */) {
    if (offsetHolder->unk28 == 1)
        return (char*)offsetHolder + (signed char)offsetHolder->unk20;
    return 0;
}
