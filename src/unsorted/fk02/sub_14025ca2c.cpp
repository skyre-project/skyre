// name: BGSApparatus::~BGSApparatus`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk for sub_14025caa0 (this -= 0x30)
#include "types/BGSApparatus.h"
#include "types/TESFullName.h"
struct BGSApparatus;
extern "C" BGSApparatus* BGSApparatus_dtor_5caa0(BGSApparatus* self, char a2);  // 14025caa0

extern "C" BGSApparatus* sub_14025ca2c(TESFullName* self, char a2) {
    return BGSApparatus_dtor_5caa0((BGSApparatus*)((char*)self - 0x30), a2);
}
