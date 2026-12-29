// name: TESFlora::~TESFlora`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_14026dc3c: adjustor thunk (-0x30) to sub_14026dc90
#include "types/TESFlora.h"
#include "skd_derived.h"

extern "C" TESFlora* sub_14026dc3c(TESFullName* p, char deleteFlags /* src: GUESS (high) */) {
    return (TESFlora*)SKD_DERIVED(TESFlora, p)->DeletingDtor(deleteFlags);
}
