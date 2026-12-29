// name: BGSApparatus::~BGSApparatus`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// Adjustor thunk (-0xb8) to sub_14025caa0
#include "types/BGSApparatus.h"
#include "types/BGSMessageIcon.h"
struct BGSApparatus;
extern "C" BGSApparatus* BGSApparatus_dtor_5caa0(BGSApparatus* self, char flags);  // 14025caa0

extern "C" BGSApparatus* sub_14025ca74(BGSMessageIcon* self, char deleteFlags /* src: GUESS (medium) */) {
    return BGSApparatus_dtor_5caa0((BGSApparatus*)((char*)self - 0xB8), deleteFlags);
}
