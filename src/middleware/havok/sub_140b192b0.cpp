// name: hkbTransformVectorModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbTransformVectorModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbTransformVectorModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbTransformVectorModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkbTransformVectorModifier in sub_140b192b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbTransformVectorModifier_ctor_19220(void* a, unsigned long long b);  // 140b19220
extern "C" unsigned long long sub_140b192b0(unsigned long long a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbTransformVectorModifier* v3 = (hkbTransformVectorModifier*)obj->blockAlloc(0xA0u);
    v3->memSizeAndFlags = 0xA0;
    return (unsigned long long)hkbTransformVectorModifier_ctor_19220(v3, a1);
}
