// name: InventoryChanges::VisitEntryList  // src: GUESS (confidence: medium) (nested list walk invoking a per-item callback with saved/restored fields; called from InitLoadGame)
// Walks a two-level intrusive list under a1, invoking sub_140178f70 per entry with obj a2; saves/restores a2 fields.
#include "types/BGSLoadFormBuffer.h"
#include "types/InventoryChangesEntryGroup.h"
#include "types/InventoryChangesEntryNode.h"
#include "types/InventoryChangesList.h"
#include "types/TESForm.h"
#include <windows.h>
#include "skd_ints.h"
struct TESBoundObject;
struct TESForm;

namespace {
// Struct_14023ed40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023ed40_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14023ed40_node) == 0x10, "Struct_14023ed40_node layout");
}

extern "C" void ExtraDataList_InitLoadGame(void*, void*, TESBoundObject*);  // 140178f70
extern "C" TESForm* BGSLoadFormData_GetForm(void* self);  // 140637490

typedef long long (*Fn3)(void*, void*, void*);

extern "C" long long sub_14023ed40(InventoryChangesList* entryList /* src: GUESS (medium) */, BGSLoadFormBuffer* obj /* src: GUESS (medium) */) {
    // Save the fields this walk overwrites so they can be restored at the end.
    TESForm* savedPtr38Src = BGSLoadFormData_GetForm(&obj->formID);  // src: GUESS (low)
    int savedAt40 = obj->changeFlags;  // src: GUESS (medium)
    TESForm* savedPtr38 = savedPtr38Src;  // src: GUESS (medium)
    int savedAt44 = obj->oldChangeFlags;  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (high)
    obj->form = 0;
    *(u64*)&obj->changeFlags = 0x400;  // src: GUESS (confidence: medium) (read off the code: member u64)
    for (InventoryChangesEntryNode* entry = entryList->unk00; entry; entry = entry->unk08) {  // src: GUESS (medium)
        InventoryChangesEntryGroup* group = entry->unk00;  // src: GUESS (medium)
        if (group) {
            for (InventoryChangesEntryNode* node = (InventoryChangesEntryNode*)group->unk08; node; node = node->unk08) {  // src: GUESS (medium)
                if (node->unk00)
                    result = ((Fn3)ExtraDataList_InitLoadGame)(node->unk00, obj, group->unk00);
            }
        }
    }
    // Restore the saved fields.
    obj->changeFlags = savedAt40;
    obj->form = savedPtr38;
    obj->oldChangeFlags = savedAt44;
    return result;
}
