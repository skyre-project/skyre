// name: BGSLocation::~BGSLocation`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_14029cce8: scalar deleting destructor adjustor{32} forwarding to sub_14029cd00
#include "types/BGSLocation.h"
#include "skd_derived.h"

extern "C" BGSLocation* sub_14029cce8(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSLocation*)SKD_DERIVED(BGSLocation, subobject)->DeletingDtor(deleteFlags);
}
