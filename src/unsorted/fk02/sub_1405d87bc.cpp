// name: ModelReferenceEffect::~ModelReferenceEffect`adjustor{96}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x60) to ModelReferenceEffect scalar deleting destructor (sub_1405d87d0).
#include "types/ModelReferenceEffect.h"
#include "skd_derived.h"

struct ModelReferenceEffect;

extern "C" void* sub_1405d87bc(BSTEventSinkT<BSAnimationGraphEvent>* self, unsigned int flags) {
    return (SKD_DERIVED(ModelReferenceEffect, self))->DeletingDtor(flags);
}
