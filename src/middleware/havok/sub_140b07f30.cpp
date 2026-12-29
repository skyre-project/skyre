// name: hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier  // src: LE_MAP (??0hkbEvaluateExpressionModifier@@QAE@XZ, matched by the vtables it references: hkbEvaluateExpressionModifier,hkbExpressionDataArray,hkbNode)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbExpressionDataArray.h"
#include "types/hkbEvaluateExpressionModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfc78[];
extern "C" char DAT_1419dfc58[];
extern "C" unsigned long DAT_14325a844;
extern "C" hkbEvaluateExpressionModifier* sub_140b07f30(hkbEvaluateExpressionModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbEvaluateExpressionModifier_vftable;
    a1->expressions = 0;
    a1->compiledExpressionSet = 0;
    a1->internalExpressionsData.data = 0;
    a1->internalExpressionsData.size = 0;
    a1->internalExpressionsData.capacityAndFlags = 0x80000000;
    a1->userData |= 2;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbExpressionDataArray* v3 = (hkbExpressionDataArray*)obj->blockAlloc(0x20);
    *(unsigned int*)&v3->memSizeAndFlags = 0x1FFFF;
    *(void**)v3 = hkbExpressionDataArray_vftable;
    v3->expressionsData.data = 0;
    v3->expressionsData.size = 0;
    v3->expressionsData.capacityAndFlags = 0x80000000;
    char* v4 = (char*)a1->expressions;
    if (v4 && v4 != (char*)v3)
        hkReferencedObject_RemoveReference((RefObj*)v4);
    a1->expressions = v3;
    return a1;
}
