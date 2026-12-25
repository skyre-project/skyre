// name: hkbFootIkControlsModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbFootIkControlsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbFootIkControlsModifier)
// sub_140b0a6a0: TLS-allocator dispatch; allocates 0xB0-byte object or finalizes a1 in place.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkbFootIkControlsModifier.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b0a6a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0a6a0_v4 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b0a6a0_v4) == 0xA, "Struct_140b0a6a0_v4 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbFootIkControlsModifier_ctor(void* a, hkbFootIkControlsModifier* b);  // 140b0a580

extern "C" void* sub_140b0a6a0(hkbFootIkControlsModifier* a1) {
    if (a1->variableBindingSet) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = value->heap;
        Struct_140b0a6a0_v4* v4 = (Struct_140b0a6a0_v4*)alloc->blockAlloc(0xB0);
        v4->unk08 = 0xB0;
        return hkbFootIkControlsModifier_ctor(v4, a1);
    }
    a1->cloneState = 3;
    a1->AddReference();
    return a1;
}
