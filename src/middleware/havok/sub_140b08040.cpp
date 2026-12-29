// name: hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier  // src: LE_MAP (??0hkbEvaluateExpressionModifier@@AAE@ABV0@@Z, matched by the vtables it references: hkbEvaluateExpressionModifier,hkbModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b08040: hkbEvaluateExpressionModifier copy-init from source modifier (TLS alloc of 0x20-byte node)
#include "types/hkMemoryAllocator.h"
#include "types/hkbExpressionDataArray.h"
#include "types/hkbEvaluateExpressionModifier.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct RefObj;

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419dfc78[];
extern "C" unsigned long DAT_14325a844;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" hkbExpressionDataArray* hkbExpressionDataArray_ctor(hkbExpressionDataArray* a, hkbExpressionDataArray* b);  // 140b07d60

extern "C" hkbEvaluateExpressionModifier* sub_140b08040(hkbEvaluateExpressionModifier* self, hkbEvaluateExpressionModifier* evaluateExpressionMod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)evaluateExpressionMod);
    *(void* volatile*)self = hkbModifier_vftable;
    self->enable = (char)evaluateExpressionMod->enable;
    *(void**)self = hkbEvaluateExpressionModifier_vftable;
    self->expressions = 0;
    char* compiledExpressionSet = (char*)evaluateExpressionMod->compiledExpressionSet;
    if (compiledExpressionSet)
        hkReferencedObject_AddReference(compiledExpressionSet);
    self->compiledExpressionSet = evaluateExpressionMod->compiledExpressionSet;
    self->internalExpressionsData.data = 0;
    self->internalExpressionsData.size = 0;
    self->internalExpressionsData.capacityAndFlags = 0x80000000;
    self->userData |= 2;
    hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = t->heap;
    hkbExpressionDataArray* arrayMemory = (hkbExpressionDataArray*)obj->blockAlloc(0x20);
    arrayMemory->memSizeAndFlags = 0x20;
    hkbExpressionDataArray* expressionDataArray = hkbExpressionDataArray_ctor(arrayMemory, evaluateExpressionMod->expressions);
    char* expressions = (char*)self->expressions;
    void* savedExpressionDataArray = expressionDataArray;
    if (!expressions || expressions == (char*)expressionDataArray) {
        self->expressions = expressionDataArray;
        return self;
    } else {
        hkReferencedObject_RemoveReference((RefObj*)expressions);
        *(void**)&self->expressions = savedExpressionDataArray;
        return self;
    }
}
