// name: TESObjectLIGH::~TESObjectLIGH`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_140275924: adjustor thunk (-0x30) to scalar deleting destructor sub_140275990
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_140275924(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, subobject)->DeletingDtor(deleteFlags);
}
