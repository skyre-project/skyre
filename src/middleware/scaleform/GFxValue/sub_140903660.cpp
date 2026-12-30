// name: ItemList::Update_ByValue  // src: GUESS (confidence: medium) (empties the movie's list, works out each item's value, sorts and adds them again)
// Updates, sorts, and repopulates the list entries via sub_1409030c0.
#include <stdint.h>
// Opaque_140903660_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140903660_a2;

extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" void ItemList_CalcItemValue(void* a1, char* valueRec);  // 140940240
extern "C" void ItemList_SortItemsByValue(__int64* items, __int64 order, unsigned int first, unsigned int last);  // 1409030c0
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

extern "C" void sub_140903660(Obj* list /* src: GUESS (medium) */, Opaque_140903660_a2* order /* src: GUESS (medium) */) {
    GFxValue_ObjectInterface_RemoveElements(list->f20, list->f30, 0, -1);
    for (char* item : list->arr) {
        ItemList_CalcItemValue(order, item);
    }
    uint32_t n = list->arr.size;
    if (n > 1) {
        ItemList_SortItemsByValue((__int64*)&list->arr, (__int64)order, 0, n - 1);
    }
    for (char** it = list->arr.begin(); it != list->arr.end(); ++it) {
        GFxValue_ObjectInterface_PushBack(list->f20, list->f30, *it + 0x18);
    }
    list->f50 = false;
}
