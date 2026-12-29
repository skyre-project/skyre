// name: BGSApparatus::~BGSApparatus`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// Adjustor thunk (-0x40) forwarding to scalar deleting destructor sub_14025caa0.
#include "types/BGSApparatus.h"
#include "types/TESModelTextureSwap.h"
struct BGSApparatus;

extern "C" BGSApparatus* BGSApparatus_dtor_5caa0(BGSApparatus* self, char flags);  // 14025caa0

extern "C" BGSApparatus* sub_14025ca38(TESModelTextureSwap* self, char deleteFlags /* src: GUESS (medium) */) {
    return BGSApparatus_dtor_5caa0((BGSApparatus*)((char*)self - 0x40), deleteFlags);
}
