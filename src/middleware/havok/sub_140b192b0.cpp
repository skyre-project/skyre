// name: hkbTransformVectorModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbTransformVectorModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbTransformVectorModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b192b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b192b0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b192b0_v3) == 0xA, "Struct_140b192b0_v3 layout");
}
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbTransformVectorModifier_ctor_19220(void* a, unsigned long long b);  // 140b19220
extern "C" unsigned long long sub_140b192b0(unsigned long long a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140b192b0_v3* v3 = (Struct_140b192b0_v3*)obj->blockAlloc(0xA0u);
    v3->unk08 = 0xA0;
    return (unsigned long long)hkbTransformVectorModifier_ctor_19220(v3, a1);
}
