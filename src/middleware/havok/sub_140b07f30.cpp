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
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbEvaluateExpressionModifier* sub_140b07f30(hkbEvaluateExpressionModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbEvaluateExpressionModifier_vftable;
    self->expressions = 0;
    self->compiledExpressionSet = 0;
    self->internalExpressionsData.data = 0;
    self->internalExpressionsData.size = 0;
    self->internalExpressionsData.capacityAndFlags = 0x80000000;
    self->userData |= 2;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbExpressionDataArray* exprArr = (hkbExpressionDataArray*)obj->blockAlloc(0x20);
    *(unsigned int*)&exprArr->memSizeAndFlags = 0x1FFFF;
    *(void**)exprArr = hkbExpressionDataArray_vftable;
    exprArr->expressionsData.data = 0;
    exprArr->expressionsData.size = 0;
    exprArr->expressionsData.capacityAndFlags = 0x80000000;
    char* oldExpr = (char*)self->expressions;
    if (oldExpr && oldExpr != (char*)exprArr)
        hkReferencedObject_RemoveReference((RefObj*)oldExpr);
    self->expressions = exprArr;
    return self;
}
