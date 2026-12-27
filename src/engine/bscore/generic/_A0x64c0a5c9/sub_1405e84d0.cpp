// name: `anonymous namespace'::NonDialogSubCategory::GetCategoryAttenuation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSISoundCategory; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1405e84d0: returns min(10000, (u16)(vfunc0x30(DAT_1432119f0) or 0) + *(u16*)(a1+8)) with unsigned clamp.
#include "types/BSISoundCategory.h"
#include "types/_A0x64c0a5c9__NonDialogSubCategory.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1432119f0;

// body: MUDCRAB (skyrim_shared/audio/NonDialogSubCategory_5e84d0.cpp)
extern "C" unsigned short sub_1405e84d0(_A0x64c0a5c9__NonDialogSubCategory* self /* src: GUESS (low) */) {
    BSISoundCategory* obj = (BSISoundCategory*)NonDialogSubCategory_pNonDialogVoiceCategory;  // src: GUESS (medium)
    const unsigned short parentValue = obj ? obj->GetCategoryAttenuation() : 0;
    const unsigned short total = self->attenuation + parentValue;
    return total > 0x2710 ? 0x2710 : total;  // clamp to 10000
}
