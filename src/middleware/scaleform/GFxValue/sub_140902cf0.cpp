// name: ItemList::AddItemsOfContainer  // src: GUESS (confidence: medium) (goes through the inventory of a container and makes a list entry for everything that the filter lets through)
// Puts the things that a container or person has into the list of a menu.
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/InventoryChanges.h"
#include "types/ItemList.h"
#include "global_names.h"  // global names

struct Actor;

namespace {
enum FormType : unsigned char { kFormActorCharacter = 0x3E };

struct Reference {  // TESObjectREFR
    char unk00[0x1A];                   // 00
    unsigned char formType;             // 1A
    char unk1B[5];                      // 1B
    struct HandleRefObject* refPart;    // 20  in truth the vtable of BSHandleRefObject
    volatile long refCount;             // 28
};
static_assert(offsetof(Reference, formType) == 0x1A && offsetof(Reference, refCount) == 0x28, "TESObjectREFR layout");

struct ListItem {  // ItemList::Item
    char unk00[0x18];                   // 00
    char value[0x18];                   // 18  GFxValue, the object that the movie shows
};
constexpr unsigned kSizeOfEntryData = 0x18;
}  // namespace

extern "C" unsigned DAT_14219e55c;  // the handle of nothing
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(const unsigned* handle, Reference** reference);  // 14017ebe0: the reference of a handle
extern "C" void InventoryEntryData_dtor(InventoryEntryData* entry);  // 140228110: ~InventoryEntryData
extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete
extern "C" bool InventoryEntryData_RemoveUnownedItems(void* filter, InventoryEntryData* entry);  // 140904840
extern "C" ListItem* Menu_AddListEntry(ItemList* list, InventoryEntryData* entry, const unsigned* ownerHandle);  // 140904df0: AddListEntry
extern "C" void ItemList_WriteSoulLevel(InventoryEntryData* entry, void* value);  // 140940e50
extern "C" void InventoryChanges_RefreshEnchantedWeapons(Reference* actor, InventoryChanges* changes);  // 140941130

static __forceinline void ReleaseReference(Reference* reference) {
    constexpr long kCountMask = 0x3FF;
    if (((_InterlockedExchangeAdd(&reference->refCount, -1) - 1) & kCountMask) != 0)
        return;
    void* refPart = &reference->refPart;
    (*(void (**)(void*))(*(char**)refPart + 0x08))(refPart);  // DeleteThis
}

static __forceinline Reference* AsActor(Reference* reference) {
    return reference->formType == kFormActorCharacter ? reference : nullptr;
}

extern "C" void sub_140902cf0(ItemList* self, InventoryChanges* changes, void* filter) {
    if (!changes)
        return;
    unsigned newHandle;
    unsigned ownerHandle = changes->owner ? *changes->owner->GetHandle(&newHandle) : BSUntypedPointerHandle_16_10_hNull;
    Reference* owner = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&ownerHandle, &owner);
    if (owner) {
        if (Reference* actor = AsActor(owner))
            InventoryChanges_RefreshEnchantedWeapons(actor, changes);
    }
    unsigned index = 0;
    while (InventoryEntryData* entry = (InventoryEntryData*)changes->GetInventoryItemAt(index++)) {
        if (InventoryEntryData_RemoveUnownedItems(filter, entry)) {
            ListItem* item = Menu_AddListEntry(self, entry, &ownerHandle);
            ItemList_WriteSoulLevel(entry, item->value);
        } else {
            InventoryEntryData_dtor(entry);
            operator_delete_sized(entry, kSizeOfEntryData);
        }
    }
    if (owner)
        ReleaseReference(owner);
}
