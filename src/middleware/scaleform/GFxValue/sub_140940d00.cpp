// name: InventoryEntryData_IsPlayable  // src: GUESS (confidence: medium) (whether the entry's form is there and may be shown in an inventory)
// locals: src: GUESS (confidence: medium) (named from their use)
// Predicate on a holder object: resolves *a1 and validates it against the global gate and vtable checks; returns 1 if valid.
#include "types/InventoryEntryData.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/ItemChange.h"
#include "global_names.h"  // global names

namespace {
// Struct_140940d00_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140940d00_DAT_143230778 {
    unsigned char _pad_0[0x730];
    unsigned int jailSentence;  // 730  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_140940d00_DAT_143230778) == 0x734, "Struct_140940d00_DAT_143230778 layout");
}

namespace {
// Struct_140940d00_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140940d00_v5 {
    unsigned char _pad_0[0xF8];
    void* keywordForm;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x18];
    char flags;  // 118  src: GUESS (medium)
    unsigned char _pad_119[0x7];
};
static_assert(sizeof(Struct_140940d00_v5) == 0x120, "Struct_140940d00_v5 layout");
}

extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned char TESContainer_IsGold(char* a);  // 1401e0d00
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void TESForm_GetFullNameLength(void* p);  // 1401e8420
extern "C" char* DAT_143230778;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140940d00(InventoryEntryData* inventoryEntryData) {
    if (!inventoryEntryData || !inventoryEntryData->object)
        return 0;
    void* r = TESForm_GetFormByNumericID(inventoryEntryData->object->formID);
    bool isPlayable = r != 0;
    if (!r)
        return 0;
    TESBoundObject* object = inventoryEntryData->object;
    if (((ItemChange*)inventoryEntryData)->IsQuestObject() && ((Struct_140940d00_DAT_143230778*)g_pPlayer)->jailSentence > 0u)
        return 0;
    if (isPlayable) {
        Struct_140940d00_v5* curObject = 0;
        char* armorForm = 0;
        if ((char)object->formType == 0x29)
            armorForm = (char*)object;
        if ((char)object->formType == 0x2a)
            curObject = (Struct_140940d00_v5*)object;
        if (reinterpret_cast<unsigned (*)(void*)>(TESForm_GetFullNameLength)(object) && (!armorForm || armorForm[0x19e] >= 0)) {
            if (!curObject) {
                goto check_vt;
            }
            if ((curObject->flags & 2) == 0) {
                char* unkF8 = (char*)curObject->keywordForm;
                void* defaultObject = BGSDefaultObjectManager_GetDefaultObject(0x11c);
                if (!(*(unsigned char (**)(void*, void*))(unkF8 + 0x20))(&curObject->keywordForm, defaultObject))
                    goto check_vt;
            }
            return 0;
        check_vt:
            if (((TESForm*)object)->GetPlayable() && !TESContainer_IsGold((char*)object))
                return 1;
        }
        return 0;
    }
    return 0;
}
