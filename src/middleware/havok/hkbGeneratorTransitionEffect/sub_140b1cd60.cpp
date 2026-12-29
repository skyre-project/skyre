// name: hkbGeneratorTransitionEffect::cloneNode  // src: LE_MAP (?cloneNode@hkbGeneratorTransitionEffect@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbGeneratorTransitionEffect)
// sub_140b1cd60: fetch per-thread allocator from TLS, allocate 0x90 bytes, tag header word 0x90, tail-call sub_140b1c7d0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGeneratorTransitionEffect.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// hkbGeneratorTransitionEffect in sub_140b1cd60: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbGeneratorTransitionEffect_ctor_1c7d0(void* obj, void* gte);  // 140b1c7d0

extern "C" void* sub_140b1cd60(hkbGeneratorTransitionEffect* gte /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkbGeneratorTransitionEffect* obj = (hkbGeneratorTransitionEffect*)(char*)value->heap->blockAlloc(0x90);
    obj->memSizeAndFlags = 0x90;
    return hkbGeneratorTransitionEffect_ctor_1c7d0(obj, gte);
}
