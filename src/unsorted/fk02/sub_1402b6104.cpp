// name: TESObjectLAND::~TESObjectLAND`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~TESChildCell())
// sub_1402b6104 — [thunk] adjustor{-0x20} to sub_1402b62c0 (scalar deleting dtor)
#include "types/TESObjectLAND.h"
#include "skd_derived.h"

extern "C" TESObjectLAND* sub_1402b6104(TESChildCell* self, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectLAND*)SKD_DERIVED(TESObjectLAND, self)->DeletingDtor(deleteFlags);
}
