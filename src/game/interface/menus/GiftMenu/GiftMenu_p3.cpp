// GiftMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GiftMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with GiftMenu.cpp.
#include "types/TESObjectREFR.h"
#include "bst_array_sort.h"
#include "ref_handle.h"
#include "types/GiftMenu.h"
#include "types/ItemList.h"
#include "types/Struct_14090f760.h"
#include "global_names.h"  // global names
struct TESBoundObject;
struct InventoryChanges;
namespace {
// Struct_140930390_item: ItemList::Item; src: SHAPE
struct Struct_140930390_item {
    unsigned char _pad_0[0x18];
    clib::GFxValue value;  // 18  // src: GUESS (high)
    unsigned char _pad_30[0x10];
};
static_assert(sizeof(Struct_140930390_item) == 0x40, "Struct_140930390_item layout");

using Item = Struct_140930390_item;
using Items = bstarray::SortedArray<Item*>;

constexpr int kAll = -1;  // src: GUESS (high)
constexpr int kContinue = 1;  // src: GUESS (medium)

struct FxResponseArgs {
    const void* vtbl;                   // 00
    clib::GFxValue values[1];           // 08  // src: GUESS (high)
    int count;                          // 20  // src: GUESS (high)
};
static_assert(sizeof(FxResponseArgs) == 0x28, "FxResponseArgs layout");
}
extern "C" unsigned int DAT_143256688;
extern "C" unsigned int DAT_14325668c;
extern "C" const char vtbl_14196f560[];
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned int* handle, TESObjectREFR** reference);  // 14018ff80
extern "C" InventoryChanges* TESObjectREFR_GetInventoryChanges(TESObjectREFR* reference);  // 14022b2c0
extern "C" void ItemList_RemoveItems(ItemList* list, TESBoundObject* const* object);  // 140903920
extern "C" void ItemList_ClearItems(ItemList* list);  // 140904f70
extern "C" void GiftValidFunc_call(ItemList* list, InventoryChanges* changes, void* filter);  // 140930a00
extern "C" void GiftMenu_PopulateFilteredItemList(ItemList* list, InventoryChanges* changes, TESBoundObject* object, void* filter);  // 140930c80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0
extern "C" bool GFxValue_ObjectInterface_RemoveElements(void* objectInterface, void* array, unsigned int first, int count);  // 140cf6f40
extern "C" bool GFxValue_ObjectInterface_PushBack(void* objectInterface, void* array, const clib::GFxValue* value);  // 140cf6ab0
extern "C" void ItemList_SortItemsByName(Items* items, const bool* order, unsigned int first, unsigned int last);  // 140903340
extern "C" void ItemList_QuickSort(Items* items, const bool* order, unsigned int first, unsigned int last);  // 140903200
extern "C" void ItemList_SortItemsByValue(Items* items, const bool* order, unsigned int first, unsigned int last);  // 1409030c0
extern "C" void ItemList_CalcItemWeight(const bool* order, Item* item);  // 1409401d0
extern "C" void ItemList_CalcItemValue(const bool* order, Item* item);  // 140940240
extern "C" Struct_14090f760* DisableHeavyItemsFunc_ctor(Struct_14090f760* self, unsigned int* handle, unsigned int* otherHandle);  // 14090f790
extern "C" int ItemList_SetEntryEnabled(Struct_14090f760* self, Item* item);  // 14090f870
extern "C" void GFxValue_ctor_75550(clib::GFxValue* value);  // 140575550
extern "C" void GFxValue_Release(clib::GFxValue* value);  // 140575960
extern "C" void EHVectorConstructorIterator(void* objects, unsigned long long size, unsigned long long count, void (*construct)(clib::GFxValue*), void (*destroy)(clib::GFxValue*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* objects, unsigned long long size, unsigned long long count, void (*destroy)(clib::GFxValue*));  // 1415a7e5c
extern "C" void FxValue_AssignAndInvokeCall(void* movie, const char* function, const FxResponseArgs* arguments);  // 14117a9d0
// 14117a9d0: calls a function of the movie
namespace {
template <class T, class Array>
__forceinline T* Begin(const Array& array) { return array.size ? *(T* const*)&array : nullptr; }
template <class T, class Array>
__forceinline T* End(const Array& array) { return array.size ? *(T* const*)&array + array.size : nullptr; }

__forceinline void AddItems(GiftMenu* menu) {
    char filter;  // src: GUESS (low) (an empty object)
    auto& changed = menu->changedObjects;  // src: GUESS (medium)
    refhandle::ReferencePointer giver;  // src: GUESS (high)
    if (changed.size == 0) {
        ItemList_ClearItems(menu->itemList);
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&GiftMenu_hSourceRef, &giver.object);
        InventoryChanges* changes = giver.object->MakeInventoryChanges();  // src: GUESS (high)
        GiftValidFunc_call(menu->itemList, changes, &filter);
        return;
    }
    for (auto** object = Begin<TESBoundObject*>(changed); object != End<TESBoundObject*>(changed); ++object) {
        TESBoundObject* removed = *object;  // src: GUESS (high)
        ItemList_RemoveItems(menu->itemList, &removed);
    }
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&GiftMenu_hSourceRef, &giver.object);
    for (auto** object = Begin<TESBoundObject*>(changed); object != End<TESBoundObject*>(changed); ++object) {
        InventoryChanges* changes = TESObjectREFR_GetInventoryChanges(giver.object);  // src: GUESS (high)
        GiftMenu_PopulateFilteredItemList(menu->itemList, changes, *object, &filter);
    }
    if (*(void**)&changed) {
        BSTArrayHeapAllocator_Deallocate(&changed);
        changed.size = 0;
    }
}

// Sorts the items and puts them into the movie's list again. `prepare` looks up the value that is compared.
template <class Prepare, class Sort>
__forceinline void SortItems(ItemList* list, bool order, Prepare prepare, Sort sort) {
    GFxValue_ObjectInterface_RemoveElements(list->entryList.objectInterface, *(void**)&list->entryList.value, 0, kAll);
    Item** end = End<Item*>(list->items);  // src: GUESS (high)
    for (Item** item = Begin<Item*>(list->items); item < end; ++item) prepare(&order, *item);
    if (list->items.size > 1) sort((Items*)&list->items, &order, 0, list->items.size - 1);
    for (Item** item = Begin<Item*>(list->items); item != End<Item*>(list->items); ++item)
        GFxValue_ObjectInterface_PushBack(list->entryList.objectInterface, *(void**)&list->entryList.value, &(*item)->value);
    list->updatePending = false;
}

// Shows which items the receiver can't carry.
__forceinline void MarkItems(ItemList* list) {
    Struct_14090f760 carrying;  // src: GUESS (medium)
    DisableHeavyItemsFunc_ctor(&carrying, &GiftMenu_hSourceRef, &GiftMenu_hDestRef);
    if (list->updatePending) return;
    Item** end = End<Item*>(list->items);  // src: GUESS (high)
    for (Item** item = Begin<Item*>(list->items); item != end; ++item) {
        if (ItemList_SetEntryEnabled(&carrying, *item) != kContinue) return;
    }
}
}

// sub_140930390  name: GiftMenu::UpdateItemList  // src: GUESS (confidence: medium) (fills the ItemList at +0x48 and calls InvalidateListData)
// sub_140930390: fills the list of the gift menu with the objects that changed, or with the whole inventory of the giver, sorts it,
// marks which entries the receiver can carry, and tells the movie.
void GiftMenu::UpdateItemList() {
    SKD_FN(140930390);
    AddItems(this);
    const unsigned int sortType = this->sortType;  // src: GUESS (medium)
    switch (sortType) {
    case 0:
    case 1:
    case 2: SortItems(this->itemList, sortType != 2, [](const bool*, Item*) {}, ItemList_SortItemsByName); break;
    case 3:
    case 4: SortItems(this->itemList, sortType != 4, ItemList_CalcItemWeight, ItemList_QuickSort); break;
    case 5:
    case 6: SortItems(this->itemList, sortType != 6, ItemList_CalcItemValue, ItemList_SortItemsByValue); break;
    }
    MarkItems(this->itemList);

    ItemList* list = this->itemList;  // src: GUESS (high)
    FxResponseArgs arguments;  // src: GUESS (high)
    arguments.vtbl = vtbl_14196f560;
    EHVectorConstructorIterator(arguments.values, sizeof(clib::GFxValue), 1, GFxValue_ctor_75550, GFxValue_Release);
    arguments.count = 1;
    FxValue_AssignAndInvokeCall(list->view, "InvalidateListData", &arguments);
    CRT_EHVectorDestructorIterator(arguments.values, sizeof(clib::GFxValue), 1, GFxValue_Release);
}
