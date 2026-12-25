// name: MagicItem::GetMagicItemByNumericID  // src: FO4_PDB (MagicItem::GetMagicItemByNumericID, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.892), agrees with candidate rank 1)
// sub_140150a40: lookup object; if vfunc+0x148 passes, dynamic_cast it (TESForm -> MagicItem), else null
#include "types/MagicItem.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESForm;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dba60[];
extern "C" char DAT_1420db9f8[];

// vtbl slot 0x148 / 8 = 0x29 = IsMagicItem; the result gates the RTDynamicCast to MagicItem.
extern "C" MagicItem* /* src: FO4_PDB */ sub_140150a40(unsigned aiFormID /* name src: FO4_PDB */) {
    TESForm* form = TESForm_GetFormByNumericID(aiFormID);  // src: GUESS (medium)
    if (form && form->IsMagicItem())
        return (MagicItem*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, MagicItem_TypeDescriptor, 0);
    return nullptr;
}
