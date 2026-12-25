// name: BGSSoundDescriptorForm::~BGSSoundDescriptorForm`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSISoundDescriptor())
// sub_14032ab4c: adjustor thunk (-0x20) to sub_14032ab60
#include "types/BGSSoundDescriptorForm.h"
#include "skd_derived.h"

extern "C" BGSSoundDescriptorForm* sub_14032ab4c(BSISoundDescriptor* a1, char a2) {
    return (BGSSoundDescriptorForm*)SKD_DERIVED(BGSSoundDescriptorForm, a1)->DeletingDtor(a2);
}
