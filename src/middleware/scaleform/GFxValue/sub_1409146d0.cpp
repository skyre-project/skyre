// name: ItemList::Update_ByFilter  // src: GUESS (confidence: medium) (empties the movie's list, works out each item's filter flag, sorts and adds them again)
// Computes item properties, sorts the array via sub_140914130/sub_140914360, and repopulates list entries.
#include <stdint.h>

namespace {
// Struct_1409146d0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409146d0_item {
    unsigned char _pad_0[0x8];
    void* inventoryEntry;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    float weightChange;                        // 30  src: GUESS (medium)
    int valueChange;                          // 34  src: GUESS (medium)
    char isQuestItem;                         // 38  src: GUESS (medium)
    bool isIncluded;                         // 39  src: GUESS (low)
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_1409146d0_item) == 0x40, "Struct_1409146d0_item layout");
}

extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" unsigned int ItemList_Item_GetFilterFlag(char* entry);  // 140915090
extern "C" bool sub_140940f40(char* a);
extern "C" void ItemCard_GetEquipValueAndWeightChange(void* slotTable, void* entryRef, float* a3, int* valueOut, bool withSlots, bool skipWorn);  // 140941680
extern "C" char ItemChange_IsQuestObject(char* self);  // 140228e90
extern "C" unsigned int ItemList_QuickSortPartition(__int64* entries, __int64 a2, unsigned int lo, unsigned int hi);  // 140914130
extern "C" void QuickSort_14360(void* array, void* compare, unsigned first, unsigned last);  // 140914360
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0

namespace {
struct Array38 {
    char** data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;

    __forceinline char** begin() { return size ? data : nullptr; }
    __forceinline char** end() { return size ? data + size : nullptr; }
};

struct Obj {
    char pad0[0x20];
    void** f20;
    char pad28[0x8];
    char* f30;
    Array38 arr;
    bool f50;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409146d0(Obj* list /* src: GUESS (medium) */, void* compare /* src: GUESS (medium) */) {
    GFxValue_ObjectInterface_RemoveElements(list->f20, list->f30, 0, -1);
    for (char* item : list->arr) {
        unsigned int id = ItemList_Item_GetFilterFlag(item);
        bool ok = sub_140940f40((char*)(uintptr_t)id);
        ((Struct_1409146d0_item*)item)->isIncluded = ok;
        if (ok) {
            void* itemChange = ((Struct_1409146d0_item*)item)->inventoryEntry;
            unsigned int bits = 0x00800000;
            float val = *(float*)&bits;
            int count = 0;
            ItemCard_GetEquipValueAndWeightChange(compare, itemChange, &val, &count, true, false);
            ((Struct_1409146d0_item*)item)->weightChange = val;
            ((Struct_1409146d0_item*)item)->valueChange = count;
            ((Struct_1409146d0_item*)item)->isQuestItem = ItemChange_IsQuestObject((char*)((Struct_1409146d0_item*)item)->inventoryEntry);
        }
    }
    uint32_t n = list->arr.size;
    if (n > 1) {
        uint32_t last = n - 1;
        if (last != 0) {
            unsigned int p = ItemList_QuickSortPartition((__int64*)&list->arr, (__int64)compare, 0, last);
            if (p != 0) {
                QuickSort_14360(&list->arr, compare, 0, p - 1);
            }
            if (p < list->arr.size - 1) {
                QuickSort_14360(&list->arr, compare, p + 1, last);
            }
        }
    }
    for (char** it = list->arr.begin(); it != list->arr.end(); ++it) {
        GFxValue_ObjectInterface_PushBack(list->f20, list->f30, *it + 0x18);
    }
    list->f50 = false;
}
