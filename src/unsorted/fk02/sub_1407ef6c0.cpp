// name: Hazard::~Hazard`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1407ef6c0: adjustor thunk (-0x30) forwarding to sub_1407ef6e0
#include "types/Hazard.h"
#include "skd_derived.h"

extern "C" Hazard* sub_1407ef6c0(BSTEventSinkT<BSAnimationGraphEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Hazard*)SKD_DERIVED(Hazard, subobject)->DeletingDtor(deleteFlags);
}
