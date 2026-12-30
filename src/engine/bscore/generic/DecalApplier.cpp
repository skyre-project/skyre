// DecalApplier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DecalApplier.h
#include "types/DecalApplier.h"
#include "types/_A0x5e019490__DecalApplier.h"
#include "skd.h"
namespace {
// Struct_1402b75c0_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b75c0_objPtr {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b75c0_objPtr) == 0x8, "Struct_1402b75c0_objPtr layout");
}
extern "C" void TESObjectCELL_VisitDecalRefs(void* obj);

// sub_1402b75c0  name: DecalApplier::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESCellReadyToApplyDecalsEvent>::ProcessEvent, slot 1 of vtable 141821430 by the exe's RTTI)
// sub_1402b75c0 -- if (*p2) sub_1402da320(*p2); return 0.
BSEventNotifyControl DecalApplier::ProcessEvent(void* objPtr__p) {
    SKD_FN(1402b75c0);
    _A0x5e019490__DecalApplier* self = (_A0x5e019490__DecalApplier*)this;
    Struct_1402b75c0_objPtr* objPtr /* src: GUESS (medium) */ = (Struct_1402b75c0_objPtr*)objPtr__p;
    (void)((void*)self);
    if (objPtr->cell)
        TESObjectCELL_VisitDecalRefs(objPtr->cell);
    return BSEventNotifyControl::kContinue;
}
