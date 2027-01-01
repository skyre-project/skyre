// name: EPTemperingItemIsEnchanted_Condition  // src: EXE (script command table entry 14208b880 "EPTemperingItemIsEnchanted": its condition function)
// sub_14033ede0: stores 0 or 1.0 (from DAT_141b5be38) to *a4 depending on sub_1401e1fd0 lookup; always returns 1
#include "types/_nested.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct EnchantmentItem;
struct TESForm;

// Opaque_14033ede0_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ede0_unused1;

// Opaque_14033ede0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ede0_unused2;
extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0
extern "C" char DAT_143230778[];
extern "C" char DAT_141b5be38[];

extern "C" char sub_14033ede0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033ede0_unused1* unused1 /* src: GUESS (low) */, Opaque_14033ede0_unused2* unused2 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESForm* firstForm = 0;  // src: GUESS (medium) first element of list, passed as fallback
    *(unsigned long long*)outValue = 0;
    InventoryEntryData* settings = (InventoryEntryData*)*(char**)(*(char**)g_pPlayer + 0xBA8);  // src: GUESS (low)
    if (settings) {
        clib::BSSimpleList<ExtraDataList*>* entryList = (clib::BSSimpleList<ExtraDataList*>*)settings->extraLists;  // src: GUESS (low)
        if (entryList)
            firstForm = (TESForm*)entryList->item;
        if (TESEnchantableForm_GetFormEnchanting(settings->object, firstForm)) {
            *outValue = *(double*)kDouble_1;
            return 1;
        }
        *outValue = 0.0;
    }
    return 1;
}
