// name: BGSSoundDescriptorForm::~BGSSoundDescriptorForm`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSISoundDescriptor())
// sub_14032ab4c: adjustor thunk (-0x20) to sub_14032ab60
#include "types/BGSSoundDescriptorForm.h"
#include "skd_derived.h"

extern "C" BGSSoundDescriptorForm* sub_14032ab4c(BSISoundDescriptor* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSSoundDescriptorForm*)SKD_DERIVED(BGSSoundDescriptorForm, subobject)->DeletingDtor(deleteFlags);
}
