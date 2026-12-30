// name: hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbEvaluateExpressionModifier_getVtable, sets the vtables on the way to hkbEvaluateExpressionModifier's)
#include "types/hkbEvaluateExpressionModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfc78[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" hkbEvaluateExpressionModifier* sub_140adfe60(hkbEvaluateExpressionModifier* self /* src: GUESS (high) */) {
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(char**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->id = 0xFFFF;
    *(char**)self = hkbEvaluateExpressionModifier_vftable;
    self->internalExpressionsData.data = 0;
    self->internalExpressionsData.size = 0;
    self->internalExpressionsData.capacityAndFlags = 0x80000000u;
    self->userData |= 2ULL;
    return self;
}
