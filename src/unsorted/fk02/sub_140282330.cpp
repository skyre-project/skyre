// name: TESObjectCONT::~TESObjectCONT`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x48) to scalar deleting destructor sub_140282370.
#include "types/TESObjectCONT.h"
#include "skd_derived.h"

extern "C" TESObjectCONT* sub_140282330(TESFullName* object /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    return (TESObjectCONT*)SKD_DERIVED(TESObjectCONT, object)->DeletingDtor_140282370(flags);
}
