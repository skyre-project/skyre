// name: hkbMoveCharacterModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbMoveCharacterModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbMoveCharacterModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbMoveCharacterModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b147e0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b147e0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b147e0_v3) == 0xA, "Struct_140b147e0_v3 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" void* hkbMoveCharacterModifier_ctor_14750(void* a, void* b);  // 140b14750

// Fetch per-thread context via TLS, allocate a 0x70-byte block through its vtable, tag it, and forward to sub_140b14750.
extern "C" void* sub_140b147e0(hkbMoveCharacterModifier* a1) {
    hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = ctx->heap;
    Struct_140b147e0_v3* v3 = (Struct_140b147e0_v3*)obj->blockAlloc(0x70);
    v3->unk08 = 0x70;
    return hkbMoveCharacterModifier_ctor_14750(v3, a1);
}
