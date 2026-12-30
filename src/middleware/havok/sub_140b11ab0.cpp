// name: hkbHandIkModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbHandIkModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbHandIkModifier)
#include "types/hkMemoryRouter.h"
#include "types/hkbHandIkModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

// hkbHandIkModifier in sub_140b11ab0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkbHandIkModifier_ctor_11300(void* a, void* b);  // 140b11300

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b11ab0(hkbHandIkModifier* src /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    unsigned int sz = 0x78;
    hkMemoryAllocator* obj = tls->heap;
    hkbHandIkModifier* clone = (hkbHandIkModifier*)obj->blockAlloc(sz);
    clone->memSizeAndFlags = 0x78;
    return hkbHandIkModifier_ctor_11300(clone, src);
}
