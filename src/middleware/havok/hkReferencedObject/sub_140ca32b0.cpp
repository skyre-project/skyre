// name: hkAlgorithm::siftDown_140ca32b0  // src: GUESS (confidence: high) (the step of a heap sort; hkxNode::findVariantByObject's sort calls it)
// Moves an item of a heap down until none below it is larger. The numbers of the items begin with 1.
#include "havok_object.h"

namespace {
struct Item {  // src: SHAPE
    void* object;                       // 00  counts as a reference
    int order;                          // 08
    int secondOrder;                    // 0C

    __forceinline bool operator<(const Item& other) const { return order != other.order ? order < other.order : secondOrder < other.secondOrder; }
};

__forceinline void SetObject(void*& reference, void* object) {
    if (object)
        hkReferencedObject_AddReference(object);
    if (reference)
        hkReferencedObject_RemoveReference(reference);
    reference = object;
}
}

extern "C" void sub_140ca32b0(Item* items, int index, int count, bool /*unused*/) {
    Item item = items[index - 1];
    if (item.object)
        hkReferencedObject_AddReference(item.object);
    while (index <= count / 2) {
        int child = 2 * index;
        if (child < count && items[child - 1] < items[child])
            ++child;
        if (!(item < items[child - 1]))
            break;
        Item& target = items[index - 1];
        if (&target != &items[child - 1])
            SetObject(target.object, items[child - 1].object);
        target.order = items[child - 1].order;
        target.secondOrder = items[child - 1].secondOrder;
        index = child;
    }
    Item& target = items[index - 1];
    SetObject(target.object, item.object);
    target.order = item.order;
    target.secondOrder = item.secondOrder;
    if (item.object)
        hkReferencedObject_RemoveReference(item.object);
}
