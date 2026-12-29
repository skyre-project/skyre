// name: TESShout::~TESShout`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_140388364: adjustor thunk (-0x20) to sub_1403883a0
#include "types/TESShout.h"
#include "skd_derived.h"

extern "C" TESShout* sub_140388364(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESShout*)SKD_DERIVED(TESShout, subobject)->DeletingDtor(deleteFlags);
}
