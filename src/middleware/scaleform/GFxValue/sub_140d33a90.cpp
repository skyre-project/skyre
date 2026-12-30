// name: GFxASCharacter::GetGC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared GASGlobalContext * GFxASCharacter::GetGC(void)const)
// Calls vtbl[0xA8] on the object, then returns the qword at +0x24A0 of the result.
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d33a90_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d33a90_r {
    unsigned char _pad_0[0x24A0];
    long long unk24A0;  // 24A0
};
static_assert(sizeof(Struct_140d33a90_r) == 0x24A8, "Struct_140d33a90_r layout");
}
extern "C" long long sub_140d33a90(GFxASCharacter* character /* src: GUESS (high) */) {
    Struct_140d33a90_r* r = (Struct_140d33a90_r*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)character)->vf15)(character);
    return r->unk24A0;
}
