// name: InventoryListUtils::AddAllItems  // src: GUESS (confidence: high) (refreshes equipped enchanted weapons, then adds every inventory item passing ContainerValidFunc to the menu's item list)
#include "types/NiRefObject.h"
#include "types/Struct_140913eb0.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct InventoryChanges;
struct StandardItemData;
struct TESObjectREFR;

namespace {
// Struct_140913eb0_entryRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140913eb0_entryRecord {
    unsigned char _pad_0[0x18];
    unsigned char itemInfo[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140913eb0_entryRecord) == 0x20, "Struct_140913eb0_entryRecord layout");
}

// Opaque_140913eb0_filter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140913eb0_filter;
// sub_140913eb0: walks a2's entry list, classifies each entry via a3, and dispatches to sub_140904df0/sub_140940e50 or sub_1415a743c.
struct Owner;
struct ll;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" long long* InventoryChanges_GetInventoryItemAt(InventoryChanges* self, unsigned int linearIdx);  // 140238940
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int DAT_14219e55c;
extern "C" bool ContainerValidFunc_call(void* a, ll* b);  // 140914af0
extern "C" StandardItemData* Menu_AddListEntry(void* a, void* b, void* c);  // 140904df0
extern "C" long long ItemList_WriteSoulLevel(void* a, void* b);  // 140940e50
extern "C" void InventoryChanges_RefreshEnchantedWeapons(void* a, void* b);  // 140941130

namespace {
struct Guard {
    char* p;
    Guard() : p(0) {}
    ~Guard() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" void sub_140913eb0(void* ctx /* src: GUESS (low) */, Struct_140913eb0* changes /* src: GUESS (high) */, Opaque_140913eb0_filter* filter /* src: GUESS (low) */) {
    if (changes) {
        void* handleBuf[2];  // src: GUESS (medium) out-param array for sub_14017ebe0
        handleBuf[1] = (void*)(long long)-2;
        Guard g;
        int formId;  // src: GUESS (medium) passed by address to sub_140904df0
        unsigned countOut;  // src: GUESS (low) out-param of sub_1402f60c0
        int idSource;  // src: GUESS (medium) id from changes[1] or global default
        char* match;  // src: GUESS (low) best match from handle lookup
        char* target;  // src: GUESS (medium) candidate with tag byte 0x3e
        ll* entry;  // src: GUESS (high) current entry from sub_140238940
        unsigned i;  // src: GUESS (high) index passed to sub_140238940

        if (changes->owner) {
            idSource = *TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)changes->owner, &countOut);
        } else {
            idSource = BSUntypedPointerHandle_16_10_hNull;
        }
        formId = idSource;
        match = 0;
        handleBuf[0] = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&formId, handleBuf);
        target = (char*)handleBuf[0];
        g.p = target;
        if (target) {
            if (target[0x1a] == 0x3e)
                match = target;
            if (match)
                InventoryChanges_RefreshEnchantedWeapons(match, changes);
        }
        entry = (ll*)InventoryChanges_GetInventoryItemAt((InventoryChanges*)changes, 0);
        for (i = 1; entry; ++i) {
            if (ContainerValidFunc_call(filter, entry)) {
                Struct_140913eb0_entryRecord* entryRecord = (Struct_140913eb0_entryRecord*)Menu_AddListEntry(ctx, entry, &formId);  // src: GUESS (low) per-entry record
                ItemList_WriteSoulLevel(entry, &entryRecord->itemInfo);
            } else {
                InventoryEntryData_dtor(entry);
                operator_delete_sized(entry, 0x18u);
            }
            entry = (ll*)InventoryChanges_GetInventoryItemAt((InventoryChanges*)changes, i);
        }
    }
}
