// name: GFxGenericCharacter::PointTestLocal  // src: SCALEFORM_SDK (slot 17 of GFxGenericCharacter's vtable 141a2a278 in the GFx 3.3.94 library)
// sub_140d36900 (0x18 bytes, leaf, tail call): forward to the object at this+0x98, vfunc +0x28, with the flag reduced
// to bit 0 and `this` appended as the 4th argument. Retail:
//   mov rax,[rcx+0x98]; mov r9,rcx; and r8b,1; mov rcx,rax; mov r10,[rax]; jmp [r10+0x28]      (rdx passes through)
#include "types/GFxCharacterDef.h"
#include "types/GFxGenericCharacter.h"

extern "C" unsigned long long sub_140d36900(GFxGenericCharacter* self, void* point /* src: GUESS (medium) */, unsigned char hitTestMask) {
    GFxCharacterDef* obj = (GFxCharacterDef*)((void*)self->pDef);
    return ((unsigned long long (*)(GFxCharacterDef*, void*, unsigned char, char*))obj->vtbl->Unk_05)(obj, point, hitTestMask & 1, (char*)self);
}
