// name: hkbEvaluateExpressionModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbEvaluateExpressionModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbEvaluateExpressionModifier)
// Fetch TLS context, allocate 0x20-byte hkbEvaluateExpressionModifierInternalState via ctx->+0x58 vtable, init fields.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbEvaluateExpressionModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419dfe58[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkbEvaluateExpressionModifierInternalState* sub_140b09220() {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    hkbEvaluateExpressionModifierInternalState* result = (hkbEvaluateExpressionModifierInternalState*)obj->blockAlloc(0x20);
    *(void**)result = hkbEvaluateExpressionModifierInternalState_vftable;
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    result->internalExpressionsData.data = nullptr;
    result->internalExpressionsData.size = 0;
    result->internalExpressionsData.capacityAndFlags = 0x80000000;
    return result;
}
