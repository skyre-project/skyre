// name: hkbSenseHandleModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbSenseHandleModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbSenseHandleModifier)
// sub_140b17b20: TLS-fetch, vtbl[1](this,0xE0) alloc, stamp word +8 = 0xE0, tail-call sub_140b17580(obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSenseHandleModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b17b20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17b20_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b17b20_v3) == 0xA, "Struct_140b17b20_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbSenseHandleModifier_ctor_17580(void* a, void* b);  // 140b17580

extern "C" void* sub_140b17b20(hkbSenseHandleModifier* a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140b17b20_v3* v3 = (Struct_140b17b20_v3*)obj->blockAlloc(0xE0u);
    v3->unk08 = 0xE0;
    return hkbSenseHandleModifier_ctor_17580(v3, a1);
}
