// name: hkbModifierGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbModifierGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbModifierGenerator)
// sub_140b03cf0: TLS-allocator 0x58-byte object alloc, set size word at +8, tail-call sub_140b03b30.
#include "types/hkMemoryAllocator.h"
#include "types/hkbModifierGenerator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b03cf0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03cf0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b03cf0_v3) == 0xA, "Struct_140b03cf0_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbModifierGenerator_ctor_03b30(void* a, void* b);  // 140b03b30

extern "C" void* sub_140b03cf0(hkbModifierGenerator* a1) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* rcx = Value->heap;
    Struct_140b03cf0_v3* v3 = (Struct_140b03cf0_v3*)rcx->blockAlloc(0x58);
    v3->unk08 = 0x58;
    return hkbModifierGenerator_ctor_03b30(v3, a1);
}
