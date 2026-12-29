// name: hkbEvaluateExpressionModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbEvaluateExpressionModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbEvaluateExpressionModifier)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbEvaluateExpressionModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" __int64 hkbEvaluateExpressionModifier_ctor_08040(hkbEvaluateExpressionModifier* p, __int64 evaluateExpressionMod);  // 140b08040

// Allocates a 0x70-byte record via the TLS-held allocator vtable, tags it, and tail-calls sub_140b08040.
extern "C" __int64 sub_140b08a90(__int64 evaluateExpressionMod /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbEvaluateExpressionModifier* p = (hkbEvaluateExpressionModifier*)obj->blockAlloc(0x70);
    p->memSizeAndFlags = 0x70;
    return hkbEvaluateExpressionModifier_ctor_08040(p, evaluateExpressionMod);
}
