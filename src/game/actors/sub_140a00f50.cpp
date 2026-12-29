// name: Papyrus_Actor_IsEquipped  // src: EXE (Papyrus native registration "Actor"."IsEquipped")
// sub_140a00f50: checks whether armor (or its 0x5B-typed item array) is matched by a list resolved from a3; null armor reports an error.
#include "types/TESBoundObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BaseExtraList.h"
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/TESObjectARMO.h"
struct BaseExtraList;
struct InventoryChanges;
struct TESBoundObject;
struct LNode;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" BaseExtraList* InventoryChanges_WearingObject(InventoryChanges* list, TESBoundObject* key, unsigned char flagA, unsigned char flagB);  // 140234260

extern "C" char sub_140a00f50(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int errorCode /* src: GUESS (low) */, Actor* listKey /* src: GUESS (low) */, TESObjectARMO* armor /* src: GUESS (medium) */) {
    if (armor) {
        LNode** list = (LNode**)TESObjectREFR_GetInventoryChanges((char*)listKey);  // src: GUESS (medium)
        if (list) {
            if (armor->formType == FormType::kFormList) {
                unsigned int listCount = *(unsigned int*)&static_cast<TESFullName&>(*armor);  // src: GUESS (low)
                char matched = 0;  // src: GUESS (medium)
                void** cur = listCount ? *(void***)&armor->boundData.boundMin.x : nullptr;  // src: GUESS (low)
                for (;;) {
                    void** end = listCount ? *(void***)&armor->boundData.boundMin.x + listCount : nullptr;  // src: GUESS (low)
                    if (cur == end) break;
                    TESBoundObject* item = (TESBoundObject*)*cur;  // src: GUESS (medium)
                    if (item->IsBoundObject() && InventoryChanges_WearingObject((InventoryChanges*)list, item, 0, 0)) {
                        listCount = *(unsigned int*)&static_cast<TESFullName&>(*armor);
                        matched = 1;
                        cur = listCount ? *(void***)&armor->boundData.boundMin.x + listCount : nullptr;
                    } else {
                        listCount = *(unsigned int*)&static_cast<TESFullName&>(*armor);
                        ++cur;
                    }
                }
                return matched;  // src: GUESS (low)
            }
            return InventoryChanges_WearingObject((InventoryChanges*)list, armor, 0, 0) != 0;
        }
        return 0;
    } else {
        self->PostErrorToLogger_2("Cannot check to for a None item to be equipped", errorCode, 2);
        return 0;
    }
}
