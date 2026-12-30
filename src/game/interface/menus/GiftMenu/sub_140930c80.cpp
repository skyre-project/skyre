// name: GiftMenu::PopulateFilteredItemList  // src: GUESS (confidence: medium) (scans container entries, filters by keyword/extra checks, then inserts survivors into owner's list v)
// sub_140930c80: filters and transfers inventory/container entry list into target map
#include "types/InventoryChanges.h"
#include "types/StandardItemData.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140930c80_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140930c80_res {
    unsigned char _pad_0[0x18];
    unsigned char movieObject[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140930c80_res) == 0x20, "Struct_140930c80_res layout");
}

extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" void* TESForm_GetDescription(void* self);  // 1401d8a50
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" char ItemChange_IsQuestObject(char* self);  // 140228e90
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" void InventoryChanges_GetEntriesForObject(void** self, long long targetKey, void* matches);  // 1402394c0
extern "C" StandardItemData* Menu_AddListEntry(char* owner, void* a2, void* a3);  // 140904df0
extern "C" char InventoryEntryData_IsPlayable(char* inventoryEntryData);  // 140940d00
extern "C" long long ItemList_WriteSoulLevel(long long* entry, char* movieObject);  // 140940e50
extern "C" int sub_140942320(void* self, void* other);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c

extern "C" unsigned int DAT_14219e55c;
extern "C" int DAT_143230774;
extern "C" void* DAT_1432565b8;
extern "C" char DAT_1432565c0;
extern "C" int DAT_143256688;

namespace {

struct ScrapAlloc {
    void* data;
    void* unk8;
    __forceinline ScrapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ScrapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ScrapSize {
    unsigned int size;
    unsigned int pad;
    __forceinline ScrapSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ScrapSize() { BSTArrayBase_dtor_e0ca0(this); }
};

struct ScrapArray : ScrapAlloc {
    ScrapSize sz;
    __forceinline ScrapArray() : ScrapAlloc(), sz() {}
    __forceinline ~ScrapArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->sz.size = 0;
        }
    }
};

struct CheckCtx {
    void* form;
    void* extra;
    char matched;
};

struct ExtraNode {
    void* data;
    ExtraNode* next;
};

struct ItemEntry {
    char* form;
    ExtraNode* extraList;
    char pad[8];
    __forceinline ~ItemEntry() { InventoryEntryData_dtor(this); }
    static void operator delete(void* p, size_t s) noexcept { operator_delete_sized(p, s); }
};

struct FilterList {
    char pad[0x20];
    void** data;
    char pad28[0x8];
    unsigned int size;
};

}  // namespace

extern "C" void sub_140930c80(char* owner /* src: GUESS (low) */, InventoryChanges* container /* src: GUESS (low) */, long long scanCtx /* src: GUESS (low) */) {
    if (!container)
        return;

    ScrapArray arr;

    unsigned int filterKey;  // src: GUESS (low)
    TESObjectREFR* path = container->owner;  // src: GUESS (low)
    if (path)
        filterKey = *path->GetHandle(&filterKey);
    else
        filterKey = BSUntypedPointerHandle_16_10_hNull;

    InventoryChanges_GetEntriesForObject((void**)container, scanCtx, &arr);

    ItemEntry** base = (ItemEntry**)arr.data;  // src: GUESS (medium)
    ItemEntry** it = base;  // src: GUESS (medium)
    unsigned int count = arr.sz.size;  // src: GUESS (medium)
    if (!count)
        it = nullptr;

    for (;;) {
        ItemEntry** end = count ? (base + count) : nullptr;  // src: GUESS (medium)
        if (it == end)
            break;

        ItemEntry* entry = *it;  // src: GUESS (high)
        if (!InventoryEntryData_IsPlayable((char*)entry) || ItemChange_IsQuestObject((char*)entry))
            goto discard_entry;

        if (g_pArrayContainer) {
            CheckCtx ctx;  // src: GUESS (medium)
            ctx.form = entry->form;
            ctx.extra = TESForm_GetDescription(ctx.form);
            ctx.matched = 0;

            FilterList* fl = (FilterList*)g_pArrayContainer;  // src: GUESS (medium)
            unsigned int fcount = fl->size;  // src: GUESS (medium)
            void** fit = nullptr;  // src: GUESS (medium)
            if (fcount)
                fit = fl->data;

            for (;;) {
                void** fend = fcount ? (fl->data + fcount) : nullptr;  // src: GUESS (medium)
                if (fit == fend)
                    break;
                if (sub_140942320(&ctx, *fit)) {
                    ++fit;
                    fcount = fl->size;
                } else {
                    fcount = fl->size;
                    fit = fcount ? (fl->data + fcount) : nullptr;
                }
            }

            if (!ctx.matched)
                goto discard_entry;
        }

        {
            int sourceHandle = GiftMenu_hSourceRef;  // src: GUESS (low)
            int playerHandle = hPlayer;  // src: GUESS (low)
            if (sourceHandle == playerHandle) {
                if (!GiftMenu_bShowStolenItems) {
                    int sum = 0;  // src: GUESS (medium)
                    for (ExtraNode* node = entry->extraList; node && node->data; node = node->next) {  // src: GUESS (medium)
                        if (ExtraDataList_GetOwner(node->data))
                            sum += (short)ExtraDataList_GetCount_648f0(node->data);
                    }
                    if ((int)InventoryEntryData_GetCountDelta((char*)entry) <= sum)
                        goto discard_entry;
                    unsigned int cur = InventoryEntryData_GetCountDelta((char*)entry);  // src: GUESS (medium)
                    InventoryEntryData_SetCountDelta((char*)entry, cur - sum);
                    sourceHandle = GiftMenu_hSourceRef;
                    playerHandle = hPlayer;
                }
                if (sourceHandle == playerHandle)
                    goto keep_entry;
            }

            if (ItemChange_GetWorn((char*)entry) || entry->form[0x1A] == 0x2D)
                goto discard_entry;
        }

    keep_entry: {
        Struct_140930c80_res* res = (Struct_140930c80_res*)Menu_AddListEntry(owner, *it, &filterKey);  // src: GUESS (medium)
        ItemList_WriteSoulLevel((long long*)*it, (char*)&res->movieObject);
        ++it;
        count = arr.sz.size;
        base = (ItemEntry**)arr.data;
        continue;
    }

    discard_entry: {
        ItemEntry* del = *it;  // src: GUESS (medium)
        if (del)
            delete del;
        *it = nullptr;
        ++it;
        count = arr.sz.size;
        base = (ItemEntry**)arr.data;
    }
    }
}
