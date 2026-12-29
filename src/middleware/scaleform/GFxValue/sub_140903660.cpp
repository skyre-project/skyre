// name: ItemList::Update_ByValue  // src: GUESS (confidence: medium) (empties the movie's list, works out each item's value, sorts and adds them again)
// Updates, sorts, and repopulates the list entries via sub_1409030c0.
#include <stdint.h>
// Opaque_140903660_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140903660_a2;

extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" void ItemList_CalcItemValue(void* a1, char* a2);  // 140940240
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

extern "C" void sub_140903660(Obj* a1, Opaque_140903660_a2* order /* src: GUESS (medium) */) {
    GFxValue_ObjectInterface_RemoveElements(a1->f20, a1->f30, 0, -1);
    for (char* item : a1->arr) {
        ItemList_CalcItemValue(order, item);
    }
    uint32_t n = a1->arr.size;
    if (n > 1) {
        ItemList_SortItemsByValue((__int64*)&a1->arr, (__int64)order, 0, n - 1);
    }
    for (char** it = a1->arr.begin(); it != a1->arr.end(); ++it) {
        GFxValue_ObjectInterface_PushBack(a1->f20, a1->f30, *it + 0x18);
    }
    a1->f50 = false;
}
