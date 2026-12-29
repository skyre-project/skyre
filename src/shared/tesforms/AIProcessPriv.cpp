// AIProcessPriv: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcessPriv.h
#include "types/AIProcessPriv.h"
#include <stddef.h>
#include "game_memory.h"
#include "types/BaseExtraList.h"
#include "types/InventoryChanges.h"
#include "types/InventoryEntryData.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names
namespace {

enum FormType : unsigned char {
    kBook = 0x1B,
    kContainer = 0x1C,
    kLight = 0x1F,
    kActor = 0x3E,
};

struct FoundItem {
    unsigned int reference;             // 00  handle
    TESBoundObject* object;             // 08
    int count;                          // 10
    int distance;                       // 14
    BaseExtraList* extraList;           // 18
    int source;                         // 20
    short unk24;                        // 24
};
static_assert(sizeof(FoundItem) == 0x28, "FoundItem layout");

struct ItemSearch {
    TESObjectREFR* searcher;            // 00
    void* unk08;                        // 08
    int category;                       // 10  0: none
    unsigned int _pad_14;
    const TESForm* object;              // 18  the wanted object, or null
    void* actorFilter;                  // 20
    char results[0x18];                 // 28  BSTArray<FoundItem>
};
static_assert(offsetof(ItemSearch, results) == 0x28, "ItemSearch layout");

struct ContainerObject {
    int count;                          // 00
    TESBoundObject* object;             // 08
};
struct Container {  // TESContainer
    void* vtbl;                         // 00
    ContainerObject** objects;          // 08
    unsigned int objectCount;           // 10
};

}
extern "C" unsigned int DAT_14219e55c;
extern "C" TESObjectREFR* DAT_143230778;
extern "C" unsigned int ExtraDataList_GetCount_648f0(BaseExtraList* extraList);  // 1401648f0
extern "C" InventoryChanges* ExtraDataList_GetInventoryChanges(BaseExtraList* extraList);  // 140164c20
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(BaseExtraList* extraList);  // 140169670
extern "C" unsigned int* CreateRefHandle(unsigned int* handle, TESObjectREFR* reference);  // 14017e640
extern "C" void InventoryEntryData_dtor(InventoryEntryData* entry);  // 140228110
extern "C" Container* InventoryChanges_GetOwnerContainer(InventoryChanges* changes);  // 1402310d0
extern "C" unsigned int sub_1406efce0(void* results, const FoundItem* item);
extern "C" long long AddIf_Helper(ItemSearch* search, TESBoundObject* object, TESObjectREFR* owner, ExtraDataList* extraList);  // 1406efd80
extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c
// 1415a743c: operator delete
static __forceinline void Delete(InventoryEntryData* entry) {
    InventoryEntryData_dtor(entry);
    operator_delete_sized(entry, sizeof(InventoryEntryData));
}
static __forceinline bool IsWanted(const ItemSearch* search, TESObjectREFR* reference, TESBoundObject* object) {
    const int kPassesFilter = 0x7C8 / 8;  // virtual slot of Actor
    TESObjectREFR* actor = (unsigned char)reference->formType == kActor ? reference : nullptr;

    if (search->category && TESPackage::FormMatchesPackageObjectType(object, search->category)) {
        if (!search->actorFilter || !actor)
            return true;
        return (*(bool (***)(TESObjectREFR*, void*))actor)[kPassesFilter](actor, search->actorFilter);
    }
    if (!search->object)
        return search->category == 0;
    return search->object == object || (actor && ExtraDataList_GetLevCreaOriginalBase((BaseExtraList*)&reference->extraList) == search->object);
}
// Can it be picked up? Skill books and the like have a flag, and only some lights can be carried.
static __forceinline bool CanBeTaken(const TESBoundObject* object) {
    const unsigned char kBookCannotBeTaken = 2;
    const unsigned int kLightCanBeCarried = 2;

    switch ((unsigned char)object->formType) {
    case kBook:
        return (((const unsigned char*)object)[0x110] & kBookCannotBeTaken) == 0;
    case kLight:
        return (*(const unsigned int*)((const char*)object + 0xEC) & kLightCanBeCarried) != 0;
    default:
        return true;
    }
}
static __forceinline unsigned int HandleOf(TESObjectREFR* reference) {
    const unsigned int kRefCountMask = 0x3FF;

    if ((reference->_refCount & kRefCountMask) == 0)  // it is being deleted
        return BSUntypedPointerHandle_16_10_hNull;
    unsigned int handle;
    CreateRefHandle(&handle, reference);
    return handle;
}
static __forceinline void AddResult(ItemSearch* search, TESObjectREFR* reference) {
    const int kLiesInTheWorld = 1;
    BaseExtraList* extraList = (BaseExtraList*)&reference->extraList;

    FoundItem item;
    item.distance = 0x7FFFFFFF;  // not known yet
    item.unk24 = 0;
    item.object = reference->data.objectReference;
    item.reference = HandleOf(reference);
    item.count = (short)ExtraDataList_GetCount_648f0(extraList);
    item.source = kLiesInTheWorld;
    item.extraList = extraList;
    sub_1406efce0(search->results, &item);
}
// Categories whose items may also be taken from other actors.
static __forceinline bool CanComeFromActors(int category) {
    switch (category) {
    case 0:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 20:
        return true;
    default:
        return false;
    }
}
static __forceinline void SearchInventory(ItemSearch* search, TESObjectREFR* owner) {
    // what the owner had at first and still has unchanged
    InventoryChanges* changes = ExtraDataList_GetInventoryChanges((BaseExtraList*)&owner->extraList);
    if (changes && InventoryChanges_GetOwnerContainer(changes)) {
        const Container* container = InventoryChanges_GetOwnerContainer(changes);
        const unsigned int count = container->objectCount;
        ContainerObject** objects = container->objects;
        for (unsigned int i = 0; i < count; ++i) {
            if (!objects[i])
                continue;
            if (InventoryEntryData* entry = (InventoryEntryData*)changes->GetInventoryItem(objects[i]->object, 0))
                Delete(entry);
            else
                AddIf_Helper(search, objects[i]->object, owner, nullptr);
        }
    }

    const int itemCount = (int)owner->GetInventoryItemCount(0, 1);
    for (int i = 0; i < itemCount; ++i) {
        InventoryEntryData* entry = (InventoryEntryData*)owner->GetInventoryItemAt(i, 0);
        if (!entry)
            continue;
        if (!entry->HasMatchingExtraList())
            AddIf_Helper(search, entry->object, owner, entry->extraLists ? *(ExtraDataList**)entry->extraLists : nullptr);
        Delete(entry);
    }
}

// sub_1406ef320  name: AIProcessPriv::EvaluateReferenceforAcquire  // src: LE_MAP (?EvaluateReferenceforAcquire@AIProcessPriv@@YA_NPAVTESObjectREFR@@J@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Looks whether a reference in the world is, or contains, an item that an actor's package wants, and adds what fits to the
// search's results. Returns true to end the search.
// static
bool AIProcessPriv::EvaluateReferenceforAcquire(TESObjectREFR* reference, void* search__p) {
    SKD_FN(1406ef320);
    ItemSearch* search = (ItemSearch*)search__p;
    const unsigned int kAllocationTag = 0x72;
    const unsigned int kUnusableFlags = 0x4820;  // deleted, disabled, ...
    game::AllocationTag tag(kAllocationTag);

    if (!reference || reference == search->searcher || (reference->formFlags & kUnusableFlags))
        return false;
    if (!search->searcher || !search->unk08)
        return true;

    TESBoundObject* object = reference->data.objectReference;
    const unsigned char objectType = (unsigned char)object->formType;
    const bool isActor = (unsigned char)reference->formType == kActor;
    if (IsWanted(search, reference, object) && CanBeTaken(object))
        AddResult(search, reference);

    if ((CanComeFromActors(search->category) && isActor && reference != g_pPlayer) || objectType == kContainer)
        SearchInventory(search, reference);
    return false;
}
