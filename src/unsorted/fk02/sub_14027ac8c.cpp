// name: TESObjectACTI::~TESObjectACTI`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14027ac8c: adjustor{0x30} thunk to sub_14027ad00
#include "types/TESObjectACTI.h"
#include "skd_derived.h"

extern "C" TESObjectACTI* sub_14027ac8c(TESFullName* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (TESObjectACTI*)SKD_DERIVED(TESObjectACTI, object)->DeletingDtor(flags);
}
