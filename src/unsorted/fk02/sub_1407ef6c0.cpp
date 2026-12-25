// name: Hazard::~Hazard`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1407ef6c0: adjustor thunk (-0x30) forwarding to sub_1407ef6e0
#include "types/Hazard.h"
#include "skd_derived.h"

extern "C" Hazard* sub_1407ef6c0(BSTEventSinkT<BSAnimationGraphEvent>* a1, char a2) {
    return (Hazard*)SKD_DERIVED(Hazard, a1)->DeletingDtor(a2);
}
