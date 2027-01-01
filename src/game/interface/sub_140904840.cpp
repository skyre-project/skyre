// name: InventoryEntryData::RemoveUnownedItems  // src: GUESS (confidence: medium) (walks container[1] list, removes nodes failing IsOwnedBy_Impl, then adjusts count via sub_14022a560)
// Walks a linked list at a2[1], removes matched nodes via sub_1401c6f30, and adjusts a count via sub_14022a560.
#include "types/TESBoundObject.h"
#include "types/_nested.h"
#include "types/PlayerCharacter.h"
#include "types/InventoryEntryData.h"
#include "types/BaseExtraList.h"
#include "types/TESForm.h"
#include "types/ItemChange.h"
#include "global_names.h"  // global names

namespace {
// Struct_140904840_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140904840_owner {
    unsigned char _pad_0[0xB0];
    signed char unkB0;  // B0
};
static_assert(sizeof(Struct_140904840_owner) == 0xB1, "Struct_140904840_owner layout");
}

struct Actor;
struct TESForm;

namespace {
// Struct_140904840_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140904840_unk00 {
    unsigned char _pad_0[0x168];
    char* unk168;  // 168
};
static_assert(sizeof(Struct_140904840_unk00) == 0x170, "Struct_140904840_unk00 layout");
}

namespace {
// Struct_140904840_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140904840_ctx {
    Struct_140904840_unk00* merchant;      // 00  src: GUESS (medium)
    char unk08;                         // 08
    char unk09;                         // 09
    char unk0A;                         // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140904840_ctx) == 0x10, "Struct_140904840_ctx layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char InventoryEntryData_IsPlayable(InventoryEntryData* p);  // 140940d00
extern "C" unsigned int InventoryEntryData_GetCountDelta(void* a);  // 140228e80
extern "C" void InventoryEntryData_SetCountDelta(void* a, unsigned int b);  // 14022a560
extern "C" bool Actor_CalculateSellsBuysObject(Actor* self, TESForm* obj, char p3, char p4, char p5, char p6);  // 14067eba0
extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" long long* ExtraDataList_dtor_c6f30(void* list, unsigned int flag) noexcept;  // 1401c6f30

extern "C" char sub_140904840(Struct_140904840_ctx* ctx /* src: GUESS (medium) */, InventoryEntryData* container /* src: GUESS (medium) */) {
    char ok = InventoryEntryData_IsPlayable(container);  // src: GUESS (medium)
    TESBoundObject* entry = container->object;  // src: GUESS (medium)
    if (!ok)
        return 0;
    if (((ItemChange*)container)->IsQuestObject())
        return 0;
    if (!Actor_CalculateSellsBuysObject((Actor*)ctx->merchant, entry, ctx->unk08 == 0, 0, 1, ctx->unk0A))
        return 0;
    Struct_140904840_owner* owner = (Struct_140904840_owner*)ctx->merchant->unk168;  // src: GUESS (medium)
    if (!owner || owner->unkB0 || ctx->unk09)
        return 1;
    clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)container->extraLists;  // src: GUESS (medium)
    int removedCount = 0;  // src: GUESS (medium)
    while (node) {
        if (!node->item)
            break;
        PlayerCharacter* globalOwner = g_pPlayer;  // src: GUESS (low)
        TESForm* formKey = ExtraDataList_GetOwner(node->item);  // src: GUESS (medium)
        if (container->IsOwnedBy_Impl((char*)globalOwner, (char*)formKey, 1)) {
            node = node->next;
        } else {
            BaseExtraList* itemKey = (BaseExtraList*)node->item;  // src: GUESS (medium)
            int itemCount = (short)ExtraDataList_GetCount_648f0(itemKey);  // src: GUESS (medium)
            clib::BSSimpleList<ExtraDataList*>* head = (clib::BSSimpleList<ExtraDataList*>*)container->extraLists;  // src: GUESS (medium)
            removedCount += itemCount;
            if (itemKey) {
                clib::BSSimpleList<ExtraDataList*>* next = head->next;  // src: GUESS (medium)
                if (next || head->item) {
                    clib::BSSimpleList<ExtraDataList*>* cur = (clib::BSSimpleList<ExtraDataList*>*)container->extraLists;  // src: GUESS (medium)
                    clib::BSSimpleList<ExtraDataList*>* prev = cur;  // src: GUESS (medium)
                    while ((long long)cur->item != (long long)itemKey) {
                        prev = cur;
                        cur = cur->next;
                        if (!cur) {
                            node = (clib::BSSimpleList<ExtraDataList*>*)container->extraLists;
                            goto LABEL_25;
                        }
                    }
                    if (cur == head) {
                        if (next) {
                            clib::BSSimpleList<ExtraDataList*>* detached = head->next;  // src: GUESS (medium)
                            head->next = next->next;
                            head->item = next->item;
                            next->next = 0;
                            ExtraDataList_dtor_c6f30(detached, 1);
                        } else {
                            head->item = 0;
                        }
                        node = (clib::BSSimpleList<ExtraDataList*>*)container->extraLists;
                        continue;
                    }
                    prev->next = cur->next;
                    cur->next = 0;
                    ExtraDataList_dtor_c6f30(cur, 1);
                }
            }
            node = (clib::BSSimpleList<ExtraDataList*>*)container->extraLists;
        }
    LABEL_25:;
    }
    if ((int)InventoryEntryData_GetCountDelta(container) <= removedCount)
        return 0;
    unsigned int remaining = InventoryEntryData_GetCountDelta(container);  // src: GUESS (medium)
    InventoryEntryData_SetCountDelta(container, remaining - removedCount);
    return 1;
}
