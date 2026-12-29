// name: BGSApparatus::~BGSApparatus`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// sub_14025ca50: adjustor thunk (-0x88) to deleting destructor sub_14025caa0
#include "types/BGSApparatus.h"
#include "types/TESValueForm.h"
struct BGSApparatus;

extern "C" BGSApparatus* BGSApparatus_dtor_5caa0(BGSApparatus* self, char flags);  // 14025caa0

extern "C" BGSApparatus* sub_14025ca50(TESValueForm* self, char deleteFlags /* src: GUESS (medium) */) {
    return BGSApparatus_dtor_5caa0((BGSApparatus*)((char*)self - 0x88), deleteFlags);
}
