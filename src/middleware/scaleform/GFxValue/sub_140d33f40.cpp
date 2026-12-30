// name: GFxASCharacter::GetOriginalName  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared GASString const & GFxASCharacter::GetOriginalName(void)const)
// sub_140d33f40: cached sub-object getter at this+0xd0 with lazy init fallback, returns ptr+0x20 or ptr+0x10.
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d33f40_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d33f40_a1 {
    unsigned char _pad_0[0xF0];
    long long nameHandle;  // F0  src: GUESS (low)
};
}
extern "C" long long GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90

extern "C" long long sub_140d33f40(GFxASCharacter* character /* src: GUESS (high) */) {
    long long v;
    v = (long long)character->pNameHandle;
    if (v)
        return v + 0x20;
    v = GFxASCharacter_CreateCharacterHandle(character);
    if (v)
        return v + 0x20;
    v = (long long)character->pNameHandle;
    if (!v) {
        v = GFxASCharacter_CreateCharacterHandle(character);
        if (!v)
            v = ((Struct_140d33f40_a1*)(((long long (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)character)->vf1B)(character)))->nameHandle;
    }
    return v + 0x10;
}
