// name: BGSHeadPart::~BGSHeadPart`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_140390e18: adjustor thunk (-0x20) to sub_140390e30
#include "types/BGSHeadPart.h"
#include <stdint.h>
#include "skd_derived.h"
#include "skd_ints.h"

extern "C" BGSHeadPart* sub_140390e18(TESFullName* subobject /* src: GUESS (high) */, u64 deleteFlags /* src: GUESS (high) */) {
    return (BGSHeadPart*)SKD_DERIVED(BGSHeadPart, subobject)->DeletingDtor(deleteFlags);
}
