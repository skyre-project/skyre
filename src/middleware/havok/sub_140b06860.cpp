// name: hkbCombineTransformsModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbCombineTransformsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbCombineTransformsModifier)
// Fetches the per-thread object, allocates 0xC0 bytes via its vtable slot +8, tags the block, and tail-calls sub_140b06790.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCombineTransformsModifier.h"
#include "global_names.h"  // global names

// hkbCombineTransformsModifier in sub_140b06860: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" long long hkbCombineTransformsModifier_ctor(void* p, long long mod);  // 140b06790

extern "C" long long sub_140b06860(long long mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    unsigned int sz = 0xC0;
    hkbCombineTransformsModifier* r = (hkbCombineTransformsModifier*)obj->blockAlloc(sz);
    r->memSizeAndFlags = 0xC0;
    return hkbCombineTransformsModifier_ctor(r, mod);
}
