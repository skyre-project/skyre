// name: ContainerMenu::RefreshItemList  // src: GUESS (confidence: medium) (iterates pending item list at self+0x80, filters entries by ownership and extra data, rebuilds UI li)
// sub_140902810: processes container inventory entries and refreshes UI list
#include "types/BaseExtraList.h"
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "types/NiRefObject.h"
#include "types/BarterMenu.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESDataHandler.h"
#include "types/ItemList.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140902810_f168;
}
namespace {
// Struct_140902810_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140902810_p {
    unsigned char _pad_0[0x168];
    Struct_140902810_f168* vendorFaction;  // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_140902810_p) == 0x170, "Struct_140902810_p layout");
}

namespace {
// Struct_140902810_f168: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140902810_f168 {
    unsigned char _pad_0[0xB0];
    char unkB0;  // B0
};
static_assert(sizeof(Struct_140902810_f168) == 0xB1, "Struct_140902810_f168 layout");
}

// Opaque_140902810_pRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140902810_pRef;

namespace {
// Struct_140902810_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140902810_arr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140902810_arr) == 0x18, "Struct_140902810_arr layout");
}

namespace {
struct ListNode {
    void* item;
    ListNode* next;
};

struct Entry {
    char* obj;
    ListNode* extraList;
    void* pad;
};
}  // namespace

extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" unsigned int ExtraDataList_GetCount_648f0(BaseExtraList* self);  // 1401648f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void TESDataHandler_CreateBarterContainer(TESDataHandler* mgr, char* ref);  // 1401c22f0
extern "C" long long* ExtraDataList_dtor_c6f30(long long* list, unsigned flag) noexcept;  // 1401c6f30
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" char ItemChange_IsQuestObject(char* self);  // 140228e90
extern "C" unsigned char InventoryEntryData_IsOwnedBy_Impl(char* self, char* a2, char* a3, unsigned char fallbackResult);  // 140229900
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" char* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void InventoryChanges_GetEntriesForObject(InventoryChanges* self, long long targetKey, void* matches);  // 1402394c0
extern "C" bool Actor_CalculateSellsBuysObject(char* self, TESForm* obj, char p3, char p4, char p5, char p6);  // 14067eba0
extern "C" void ItemList_AddItemsOfContainer(char* self, char* changes, void* filter);  // 140902cf0
extern "C" __int64 ItemList_RemoveItems(ItemList* self, __int64* object);  // 140903920
extern "C" void ItemList_RemoveItemsByFilter(char* a1, void* a2);  // 140903a60
extern "C" char* Menu_AddListEntry(char* owner, void* a2, void* a3);  // 140904df0
extern "C" char InventoryEntryData_IsPlayable(char* inventoryEntryData);  // 140940d00
extern "C" long long ItemList_WriteSoulLevel(long long* entry, char* movieObject);  // 140940e50
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned int sz);  // 1415a743c

extern "C" unsigned int DAT_143255bc4;
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_14219e55c;
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))

namespace {
struct RefHolder {
    char* p;
    __forceinline RefHolder() : p(nullptr) {}
    __forceinline ~RefHolder() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct FilterCtx {
    RefHolder ref;
    char flag0;
    bool flag1;
    bool flag2;
};

struct TempArray {
    Entry** data;
    uint64_t cap;
    unsigned int size;
    unsigned int pad;

    __forceinline TempArray() {
        BSTArrayHeapAllocator_ctor((char*)&data);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~TempArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140902810(BarterMenu* menuState /* src: GUESS (low) */) {
    BarterMenu* self = menuState;
    Struct_140902810_arr* arr = (Struct_140902810_arr*)&menuState->pendingRefreshItems;

    __int64* firstItem = nullptr;
    if (arr->count)
        firstItem = (long long*)arr->entries;

    while (true) {
        unsigned int cnt = arr->count;
        __int64* end = cnt ? ((long long*)arr->entries + cnt) : nullptr;
        if (firstItem == end)
            break;
        __int64 val = *firstItem;
        ItemList_RemoveItems(self->itemList, &val);
        ++firstItem;
    }

    FilterCtx ctx;
    unsigned int hTmp = BarterMenu_hVendorRef;
    Opaque_140902810_pRef* pRef = (Opaque_140902810_pRef*)&ctx.ref.p;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&hTmp, (char**)pRef);
    ctx.flag0 = 0;

    char* playerNodeA = g_pPlayer + 0xB8;
    float flagScaleA = (*(float (**)(char*, unsigned int))(*(void***)playerNodeA + 1))(playerNodeA, 0x5D);
    ctx.flag1 = (flagScaleA != 0.0f);

    char* playerNodeB = g_pPlayer + 0xB8;
    float flagScaleB = (*(float (**)(char*, unsigned int))(*(void***)playerNodeB + 1))(playerNodeB, 0x5E);
    ctx.flag2 = (flagScaleB != 0.0f);
    ctx.flag0 = 0;

    __int64* itemCursor = nullptr;
    if (arr->count)
        itemCursor = (long long*)arr->entries;

    while (true) {
        unsigned int cnt = arr->count;
        __int64* end = cnt ? ((long long*)arr->entries + cnt) : nullptr;
        if (itemCursor == end)
            break;

        long long elem = *itemCursor;
        InventoryChanges* mgr = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(g_pPlayer);
        ItemList* sub30 = self->itemList;
        if (mgr) {
            TempArray tarr;
            TESObjectREFR* refObj = (TESObjectREFR*)(*(void**)&mgr->owner);
            unsigned int outId;
            unsigned int idVal;
            if (refObj) {
                idVal = *refObj->GetHandle(&outId);
            } else {
                idVal = BSUntypedPointerHandle_16_10_hNull;
            }
            *(unsigned int*)&pRef = idVal;

            InventoryChanges_GetEntriesForObject(mgr, elem, &tarr.data);
            Entry** cur = tarr.data;
            unsigned int tsize = tarr.size;
            if (!tsize)
                cur = nullptr;

            while (true) {
                Entry** tend = tsize ? (tarr.data + tsize) : nullptr;
                if (cur == tend)
                    break;

                Entry* entry = *cur;
                char ok = InventoryEntryData_IsPlayable((char*)entry);
                TESForm* itemObj = (TESForm*)(entry->obj);
                if (ok && !ItemChange_IsQuestObject((char*)entry) &&
                    Actor_CalculateSellsBuysObject(ctx.ref.p, itemObj, ctx.flag0 == 0, 0, 1, ctx.flag2)) {
                    Struct_140902810_f168* extraBlock = ((Struct_140902810_p*)ctx.ref.p)->vendorFaction;
                    if (!extraBlock || extraBlock->unkB0 != 0 || ctx.flag1) {
                        char* res = Menu_AddListEntry((char*)sub30, *cur, &pRef);
                        ItemList_WriteSoulLevel((long long*)*cur, res + 0x18);
                        ++cur;
                        tsize = tarr.size;
                        continue;
                    }

                    int removedCount = 0;
                    ListNode* node = entry->extraList;
                    while (node && node->item) {
                        PlayerCharacter* g = (PlayerCharacter*)g_pPlayer;
                        TESForm* x = ExtraDataList_GetOwner(node->item);
                        if (InventoryEntryData_IsOwnedBy_Impl((char*)entry, (char*)g, (char*)x, 1)) {
                            node = node->next;
                        } else {
                            BaseExtraList* target = (BaseExtraList*)(node->item);
                            removedCount += (int16_t)ExtraDataList_GetCount_648f0(target);
                            ListNode* head = entry->extraList;
                            if (target) {
                                ListNode* headNext = head->next;
                                if (headNext || head->item) {
                                    ListNode* scan = head;
                                    ListNode* prev = head;
                                    while (scan->item != (void*)target) {
                                        prev = scan;
                                        scan = scan->next;
                                        if (!scan)
                                            goto next_iter;
                                    }
                                    if (scan == head) {
                                        if (headNext) {
                                            head->next = headNext->next;
                                            head->item = headNext->item;
                                            headNext->next = nullptr;
                                            ExtraDataList_dtor_c6f30((long long*)headNext, 1);
                                        } else {
                                            head->item = nullptr;
                                        }
                                    } else {
                                        prev->next = scan->next;
                                        scan->next = nullptr;
                                        ExtraDataList_dtor_c6f30((long long*)scan, 1);
                                    }
                                }
                            }
                        next_iter:
                            node = entry->extraList;
                        }
                    }

                    if ((int)InventoryEntryData_GetCountDelta((char*)entry) > removedCount) {
                        int total = InventoryEntryData_GetCountDelta((char*)entry);
                        InventoryEntryData_SetCountDelta((char*)entry, total - removedCount);
                        char* res = Menu_AddListEntry((char*)sub30, *cur, &pRef);
                        ItemList_WriteSoulLevel((long long*)*cur, res + 0x18);
                        ++cur;
                        tsize = tarr.size;
                        continue;
                    }
                }

                Entry* toDel = *cur;
                if (toDel) {
                    InventoryEntryData_dtor(toDel);
                    operator_delete_sized(toDel, 0x18);
                }
                *cur = nullptr;
                ++cur;
                tsize = tarr.size;
            }
        }
        ++itemCursor;
    }

    if (arr->entries) {
        BSTArrayHeapAllocator_Deallocate(arr);
        arr->count = 0;
    }

    ItemList_RemoveItemsByFilter((char*)self->itemList, &menuState);

    RefHolder ref2;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&BarterMenu_hVendorRef, &ref2.p);
    TESDataHandler_CreateBarterContainer(g_pTESDataHandler, ref2.p);
    ctx.flag0 = 1;
    ItemList_AddItemsOfContainer((char*)self->itemList, ((char*)g_pTESDataHandler->merchantInventory), &ctx.ref.p);
}
