// name: hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbEvaluateExpressionModifier_getVtable, sets the vtables on the way to hkbEvaluateExpressionModifier's)
#include "types/hkbEvaluateExpressionModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfc78[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" hkbEvaluateExpressionModifier* sub_140adfe60(hkbEvaluateExpressionModifier* a1) {
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(char**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->id = 0xFFFF;
    *(char**)a1 = hkbEvaluateExpressionModifier_vftable;
    a1->internalExpressionsData.data = 0;
    a1->internalExpressionsData.size = 0;
    a1->internalExpressionsData.capacityAndFlags = 0x80000000u;
    a1->userData |= 2ULL;
    return a1;
}
