// name: hkbNode_RemoveMarkedItems  // src: GUESS (confidence: low) (takes the items with a mark out of a list; hkReferencedObject's neighbourhood is all that is known)
// Takes all items out of an object's list that are marked for it; the rest closes up.
#include "havok_object.h"

namespace {
struct Item {  // src: SHAPE
    int unk00;  // 00
    unsigned _pad_4;
    int unk08;  // 08
    unsigned _pad_C;
    void* object;                       // 10  counts as a reference
    unsigned char unk18;                // 18
    unsigned char unk19;                // 19
    bool isMarked;                      // 1A

    __forceinline void operator=(const Item& other) {
        unk00 = other.unk00;
        unk08 = other.unk08;
        void* const added = other.object;
        if (added)
            hkReferencedObject_AddReference(added);
        if (object)
            hkReferencedObject_RemoveReference(object);
        object = added;
        unk18 = other.unk18;
        unk19 = other.unk19;
        isMarked = other.isMarked;
    }
};
static_assert(sizeof(Item) == 0x20, "list item layout");
struct ItemList {  // src: SHAPE
    unsigned char _pad_0[0x10];
    clib::hkArrayOf<Item> items;  // 10
};
struct Owner {  // src: SHAPE
    unsigned char _pad_0[0x50];
    ItemList* list;  // 50
};
}

extern "C" void sub_140ae98b0(Owner* self) {
    if (!self->list)
        return;
    clib::hkArrayOf<Item>& items = self->list->items;
    const int count = items.size;
    int kept = 0;
    for (int i = 0; i < count; ++i) {
        if (items.items[i].isMarked)
            continue;
        if (i != kept)
            items.items[kept] = items.items[i];
        ++kept;
    }
    for (int i = items.size - 1; i >= kept; --i) havok::Release(items.items[i].object);
    items.size = kept;
}
