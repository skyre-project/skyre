// name: `anonymous namespace'::GiftValidFunc::operator()  // src: LE_MAP (??RGiftValidFunc@?A0xce64fba0@@QAE_NPAVItemChange@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 8.6)
// sub_140930a00: processes extra-data inventory changes on an actor/container reference
#include "types/Struct_140913eb0.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140930a00_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140930a00_res {
    unsigned char _pad_0[0x18];
    unsigned char movieObject[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140930a00_res) == 0x20, "Struct_140930a00_res layout");
}

using ll = long long;

namespace {

struct Node {
    void* item;
    Node* next;
};

struct ArrayContainer {
    char pad0[0x20];
    void** data;
    char pad28[0x8];
    unsigned int size;
};

struct Visitor {
    void* form;
    void* extra;
    bool keep;
};

}  // namespace

struct Owner;

extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* TESForm_GetDescription(void* self);  // 1401d8a50
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" char ItemChange_IsQuestObject(char* self);  // 140228e90
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" ll* InventoryChanges_GetInventoryItemAt(void** self, unsigned int linearIdx);  // 140238940
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" void* Menu_AddListEntry(char* owner, void* a2, void* a3);  // 140904df0
extern "C" char InventoryEntryData_IsPlayable(char* inventoryEntryData);  // 140940d00
extern "C" long long ItemList_WriteSoulLevel(long long* entry, char* movieObject);  // 140940e50
extern "C" void InventoryChanges_RefreshEnchantedWeapons(void* a1, char** a2);  // 140941130
extern "C" int sub_140942320(void* self, void* other);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned int DAT_143230774;
extern "C" ArrayContainer* DAT_1432565b8;
extern "C" char DAT_1432565c0;
extern "C" unsigned int DAT_143256688;

struct Owner {
    void* form;
    Node* list;
    void* unk10;

    __forceinline ~Owner() noexcept {
        InventoryEntryData_dtor(this);
    }

    static __forceinline void operator delete(void* p, size_t s) noexcept {
        reinterpret_cast<void (*)(void*, size_t)>(&operator_delete_sized)(p, s);
    }
};

namespace {

struct RefGuard {
    char* p;

    __forceinline RefGuard(unsigned int* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &p);
    }

    __forceinline ~RefGuard() noexcept {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(refObj + 0x8), -1) - 1) & 0x3FF) == 0) {
                (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<char**>(refObj) + 0x8))(refObj);
            }
        }
    }
};

}  // namespace

extern "C" void sub_140930a00(char* ctx /* src: GUESS (low) */, Struct_140913eb0* changes /* src: GUESS (medium) */) {
    if (!changes) {
        return;
    }

    unsigned int tmpHandle;
    unsigned int handle;
    if (changes->owner) {
        handle = *TESObjectREFR_GetHandle_f60c0(static_cast<char*>(changes->owner), &tmpHandle);
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }

    RefGuard ref(&handle);
    char* refPtr = ref.p;
    if (refPtr) {
        char* actor = (refPtr[0x1A] == 0x3E) ? refPtr : nullptr;
        if (actor) {
            InventoryChanges_RefreshEnchantedWeapons(actor, reinterpret_cast<char**>(changes));
        }
    }

    Owner* entry = reinterpret_cast<Owner*>(InventoryChanges_GetInventoryItemAt((void**)changes, 0));
    unsigned int idx = 1;
    if (entry) {
        do {
            if (InventoryEntryData_IsPlayable(reinterpret_cast<char*>(entry)) && !ItemChange_IsQuestObject(reinterpret_cast<char*>(entry))) {
                if (g_pArrayContainer) {
                    Visitor vis;
                    vis.form = entry->form;
                    vis.extra = TESForm_GetDescription(vis.form);
                    vis.keep = false;

                    ArrayContainer* arr = g_pArrayContainer;
                    unsigned int count = arr->size;
                    void** it = count ? arr->data : nullptr;
                    for (;;) {
                        void** end = count ? (arr->data + count) : nullptr;
                        if (it == end) {
                            break;
                        }
                        if (sub_140942320(&vis, *it)) {
                            ++it;
                            count = arr->size;
                        } else {
                            count = arr->size;
                            it = count ? (arr->data + count) : nullptr;
                        }
                    }

                    if (!vis.keep) {
                        delete entry;
                        goto next_entry;
                    }
                }

                unsigned int curFlags = GiftMenu_hSourceRef;  // src: GUESS (low)
                unsigned int expectedFlags = hPlayer;  // src: GUESS (low)
                if (curFlags == expectedFlags) {
                    if (!GiftMenu_bShowStolenItems) {
                        int wornCount = 0;
                        for (Node* n = entry->list; n; n = n->next) {
                            if (!n->item) {
                                break;
                            }
                            if (ExtraDataList_GetOwner(n->item)) {
                                wornCount += static_cast<int16_t>(ExtraDataList_GetCount_648f0(n->item));
                            }
                        }

                        if (static_cast<int>(InventoryEntryData_GetCountDelta(reinterpret_cast<char*>(entry))) <= wornCount) {
                            delete entry;
                            goto next_entry;
                        }

                        unsigned int total = InventoryEntryData_GetCountDelta(reinterpret_cast<char*>(entry));
                        InventoryEntryData_SetCountDelta(reinterpret_cast<char*>(entry), total - wornCount);
                        curFlags = GiftMenu_hSourceRef;
                        expectedFlags = hPlayer;
                    }
                }

                if (curFlags != expectedFlags) {
                    if (ItemChange_GetWorn(reinterpret_cast<char*>(entry)) ||
                        *(static_cast<char*>(entry->form) + 0x1A) == 0x2D) {
                        delete entry;
                        goto next_entry;
                    }
                }

                Struct_140930a00_res* res = (Struct_140930a00_res*)Menu_AddListEntry(ctx, entry, &handle);
                ItemList_WriteSoulLevel(reinterpret_cast<long long*>(entry), (char*)&res->movieObject);
            } else {
                delete entry;
            }

        next_entry:
            entry = reinterpret_cast<Owner*>(InventoryChanges_GetInventoryItemAt((void**)changes, idx++));
        } while (entry);
    }
}
