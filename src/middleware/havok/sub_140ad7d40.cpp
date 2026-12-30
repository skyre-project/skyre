// name: hkbCharacter::accessAnimationBindingSet  // src: LE_MAP (?accessAnimationBindingSet@hkbCharacter@@QAEPAVhkbAnimationBindingSet@@XZ, matched by the vtables it references: hkbAnimationBindingSet)
// sub_140ad7d40 -- r=this[+0x68]; if null: if this->(+0x50)->+0x38 is null: allocate a 0x20-byte object from TLS mgr (vslot1), init fields + vtable, free old slot value (sub_140aa2770) if different, store it at +0x38. Return ->+0x38.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad7d40_o3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7d40_o3 {
    unsigned char _pad_0[0x8];
    unsigned int memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbAnimationBindingSet)
    unsigned char _pad_C[0xC];
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7d40_o3) == 0x20, "Struct_140ad7d40_o3 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char vtbl_1419c0f98[];
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770

extern "C" hkbAnimationBindingSet* /* src: FO4_PDB */ sub_140ad7d40(hkbCharacter* self) {
    void* lv = self->animationBindingSet;
    if (lv == 0) {
        if (self->setup->animationBindingSet == nullptr) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mgr = tls->heap;
            void* o = mgr->blockAlloc(0x20);
            Struct_140ad7d40_o3* o3 = (Struct_140ad7d40_o3*)o;
            ((void**)o3)[1] = 0;
            ((void**)o3)[3] = 0;
            ((void**)o3)[0] = vtbl_1419c0f98;
            o3->memSizeAndFlags = 0x1ffff;
            ((void**)o3)[2] = 0;
            o3->count = 0;
            o3->capacityAndFlags = 0x80000000u;
            hkbCharacterSetup* ls = self->setup;
            hkbAnimationBindingSet* old = ls->animationBindingSet;
            if (old != 0 && old != (void*)o3) hkReferencedObject_RemoveReference(old);
            ls->animationBindingSet = (hkbAnimationBindingSet*)o3;
        }
        lv = self->setup->animationBindingSet;
    }
    return (hkbAnimationBindingSet*)lv;
}
