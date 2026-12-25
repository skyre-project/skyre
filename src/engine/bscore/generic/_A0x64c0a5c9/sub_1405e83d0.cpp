// name: `anonymous namespace'::NonDialogSubCategory::Matches  // src: FO4_PDB (`anonymous namespace'::NonDialogSubCategory::Matches, exact hash of the masked bytes, unique on both sides)
// sub_1405e83d0: returns true if b==a, else calls vfunc+8 on DAT_1432119f0 and returns its bool result.
#include "types/BSISoundCategory.h"
#include "types/_A0x64c0a5c9__NonDialogSubCategory.h"
#include "global_names.h"  // global names

// Opaque_1405e83d0_rhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e83d0_rhs;
extern "C" void* DAT_1432119f0;
extern "C" bool sub_1405e83d0(_A0x64c0a5c9__NonDialogSubCategory* self /* src: GUESS (low) */, Opaque_1405e83d0_rhs* rhs /* src: GUESS (low) */) {
    if (rhs == (void*)self) return true;
    BSISoundCategory* target = (BSISoundCategory*)NonDialogSubCategory_pNonDialogVoiceCategory;  // src: GUESS (medium)
    if (target) {
        if (((bool (*)(void*, void*))(*(BSISoundCategory_vtbl**)target)->Matches)(target, rhs)) return true;
    }
    return false;
}
