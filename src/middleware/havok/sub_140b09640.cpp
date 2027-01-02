// name: hkbEvaluateHandleModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbEvaluateHandleModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbEvaluateHandleModifier)
// Per-thread: allocate 0xF0-byte record via TLS context allocator, tag size at +8, then forward to sub_140b09500.
#include "types/hkMemoryAllocator.h"
#include "types/hkbEvaluateHandleModifier.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkbEvaluateHandleModifier_ctor_09500(void* p, long long mod);  // 140b09500

extern "C" long long sub_140b09640(long long mod /* src: GUESS (medium) */) {
    hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = ctx->heap;
    hkbEvaluateHandleModifier* r = (hkbEvaluateHandleModifier*)obj->blockAlloc(0xF0u);
    r->memSizeAndFlags = 0xF0;
    return hkbEvaluateHandleModifier_ctor_09500(r, mod);
}
