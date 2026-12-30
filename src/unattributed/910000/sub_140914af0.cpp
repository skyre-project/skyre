// name: `anonymous namespace'::ContainerValidFunc::operator()  // src: LE_MAP (??RContainerValidFunc@?A0x599946b7@@QAE_NPAVItemChange@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 6.9)
// sub_140914af0: filters inventory entry extra data lists for container/NPC conditions and updates count
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140914af0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140914af0_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_140914af0_target) == 0x1B, "Struct_140914af0_target layout");
}
struct PlayerCharacter;

// Opaque_140914af0_entryObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140914af0_entryObj;

namespace {
// Struct_140914af0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140914af0_candidate {
    unsigned char _pad_0[0x10];
    unsigned int formId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140914af0_candidate) == 0x18, "Struct_140914af0_candidate layout");
}

namespace {
// Struct_140914af0_requiredKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140914af0_requiredKey {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140914af0_requiredKey) == 0x18, "Struct_140914af0_requiredKey layout");
}

namespace {
// Struct_140914af0_targetData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140914af0_targetData {
    unsigned char _pad_0[0x218];
    unsigned long long requiredKey;  // 218  src: GUESS (low)
};
static_assert(sizeof(Struct_140914af0_targetData) == 0x220, "Struct_140914af0_targetData layout");
}

namespace {
struct Obj;

struct SimpleListNode {
    void* item;
    SimpleListNode* next;
};

struct EntryData {
    char* obj;
    SimpleListNode* extraList;
};

struct FilterParams {
    char* target;
    int32_t mode;
    int32_t countThreshold;
    uint8_t checkFlag;
    uint8_t filterEquipped;
};
}

extern "C" PlayerCharacter* DAT_143230778;

extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" void* BaseExtraList_GetExtraByType_0x8e(char* a);  // 1401648b0
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" long long* ExtraDataList_dtor_c6f30(long long* list, unsigned flag) noexcept;  // 1401c6f30
extern "C" unsigned char TESContainer_IsGold(char* a);  // 1401e0d00
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" unsigned char InventoryEntryData_IsOwnedBy_Impl(char* self, char* a2, char* a3, unsigned char fallbackResult);  // 140229900
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" char InventoryEntryData_IsPlayable(char* inventoryEntryData);  // 140940d00

namespace {
// Unlinks item from the list rooted at head; the head node is kept and refilled from its successor.
__forceinline void RemoveFromList(SimpleListNode* head, void* item) {
    if (!item)
        return;
    SimpleListNode* next = head->next;
    if (!next && !head->item)
        return;
    SimpleListNode* curr = head;
    SimpleListNode* prev = head;
    while (curr->item != item) {
        prev = curr;
        curr = curr->next;
        if (!curr)
            return;
    }
    if (curr == head) {
        if (next) {
            head->next = next->next;
            head->item = next->item;
            next->next = nullptr;
            ExtraDataList_dtor_c6f30((long long*)next, 1);
        } else {
            head->item = nullptr;
        }
    } else {
        prev->next = curr->next;
        curr->next = nullptr;
        ExtraDataList_dtor_c6f30((long long*)curr, 1);
    }
}
}

extern "C" bool sub_140914af0(FilterParams* filter /* src: GUESS (medium) */, EntryData* entry /* src: GUESS (medium) */) {
    char entryAccepted /* src: GUESS (low) */ = InventoryEntryData_IsPlayable((char*)entry);
    bool needsOwnerCheck /* src: GUESS (medium) */ = filter->checkFlag && filter->mode == 2 && entry && ItemChange_GetWorn((char*)entry);
    if (!entryAccepted && (!entry || !TESContainer_IsGold(entry->obj)))
        return false;

    if (needsOwnerCheck) {
        if (filter->countThreshold > 0)
            return false;
        Opaque_140914af0_entryObj* entryObj /* src: GUESS (medium) */ = (Opaque_140914af0_entryObj*)entry->obj;
        char* targetRef /* src: GUESS (medium) */ = filter->target;
        float ownerValue /* src: GUESS (low) */ = 0.0f;
        BGSEntryPoint_HandleEntryPoint(0x3D, (Obj*)g_pPlayer, targetRef, (char*)entryObj, &ownerValue);
        if (ownerValue == 0.0f)
            return false;
    }

    if (filter->mode == 3 && filter->checkFlag) {
        Struct_140914af0_target* target = (Struct_140914af0_target*)filter->target;
        Struct_140914af0_requiredKey* requiredKey /* src: GUESS (low) */ = 0;
        if (target) {
            uint8_t formType = target->formType;
            char* actorTarget /* src: GUESS (low) */ = (formType == 0x3E) ? (char*)target : nullptr;
            if (actorTarget) {
                char* actorArg /* src: GUESS (low) */ = (formType == 0x3E) ? (char*)target : nullptr;
                Struct_140914af0_targetData* targetData /* src: GUESS (low) */ = (Struct_140914af0_targetData*)Actor_GetActorBase(actorArg);
                if (targetData)
                    requiredKey = (Struct_140914af0_requiredKey*)targetData->requiredKey;
            }
        }

        SimpleListNode* node = entry->extraList;
        int removedCount /* src: GUESS (medium) */ = 0;
        if (requiredKey) {
            while (node && node->item) {
                Struct_140914af0_candidate* candidate /* src: GUESS (medium) */ = (Struct_140914af0_candidate*)BaseExtraList_GetExtraByType_0x8e((char*)node->item);
                if (candidate && candidate->formId == requiredKey->formId) {
                    void* item = node->item;
                    int16_t itemCount /* src: GUESS (medium) */ = ExtraDataList_GetCount_648f0(item);
                    SimpleListNode* head = entry->extraList;
                    removedCount += itemCount;
                    RemoveFromList(head, item);
                    node = entry->extraList;
                } else {
                    node = node->next;
                }
            }
        }

        if ((int)InventoryEntryData_GetCountDelta((char*)entry) <= removedCount)
            return false;
        int total = InventoryEntryData_GetCountDelta((char*)entry);
        InventoryEntryData_SetCountDelta((char*)entry, total - removedCount);
    }

    if (filter->filterEquipped) {
        SimpleListNode* node = entry->extraList;
        int removedCount /* src: GUESS (medium) */ = 0;
        while (node && node->item) {
            char* player /* src: GUESS (medium) */ = (char*)g_pPlayer;
            char* owner /* src: GUESS (medium) */ = (char*)ExtraDataList_GetOwner(node->item);
            if (InventoryEntryData_IsOwnedBy_Impl((char*)entry, player, owner, 1)) {
                node = node->next;
            } else {
                void* item = node->item;
                int16_t itemCount /* src: GUESS (medium) */ = ExtraDataList_GetCount_648f0(item);
                SimpleListNode* head = entry->extraList;
                removedCount += itemCount;
                RemoveFromList(head, item);
                node = entry->extraList;
            }
        }

        if ((int)InventoryEntryData_GetCountDelta((char*)entry) <= removedCount)
            return false;
        int total = InventoryEntryData_GetCountDelta((char*)entry);
        InventoryEntryData_SetCountDelta((char*)entry, total - removedCount);
    }

    return true;
}
