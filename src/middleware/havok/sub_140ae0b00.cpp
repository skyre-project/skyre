// name: hkbEvaluateExpressionModifier::~hkbEvaluateExpressionModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbEvaluateExpressionModifier::~hkbEvaluateExpressionModifier; releases its counted members, frees its arrays, destroys its strings and ends in the base class's part)
// sub_140ae0b00: reset buffer-owner fields at +0x50..+0x6c, free owned buffer via vtable, release two refs, tail-call sub_140ad1a70.
#include "types/hkbEvaluateExpressionModifier.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct Obj;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];

extern "C" void sub_140ae0b00(hkbEvaluateExpressionModifier* self) {
    unsigned capacityAndFlags = self->internalExpressionsData.capacityAndFlags;
    self->internalExpressionsData.size = 0;
    if ((int)capacityAndFlags >= 0) {
        unsigned n = 2 * (capacityAndFlags & 0x3fffffffu);
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->internalExpressionsData.data, n);
    }
    self->internalExpressionsData.data = 0;
    self->internalExpressionsData.capacityAndFlags = 0x80000000u;
    void* compiledExpressionSet = self->compiledExpressionSet;
    if (compiledExpressionSet)
        hkReferencedObject_RemoveReference((RefObj*)compiledExpressionSet);
    self->compiledExpressionSet = 0;
    hkbExpressionDataArray* expressions = self->expressions;
    if (expressions)
        hkReferencedObject_RemoveReference((RefObj*)expressions);
    self->expressions = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
}
