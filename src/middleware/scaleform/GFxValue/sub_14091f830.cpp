// name: ClearList_14091f830  // src: GUESS (confidence: medium) (clears the flag +10 of every object of the array, then releases them all)
// Empties a list of objects; before that, every object is told that it is no longer in use.
#include <intrin.h>
#include <stddef.h>

namespace {
struct ListObject {
    void** vtbl;                        // 00
    volatile long refCount;             // 08
    int unk0C;                          // 0C
    bool isActive;                      // 10  src: GUESS (confidence: low)
};
struct Owner {
    char unk00[0x10];                   // 00
    ListObject** objects;               // 10  BSTArray
    void* unk18;                        // 18
    unsigned numObjects;                // 20
};
static_assert(offsetof(Owner, objects) == 0x10 && offsetof(Owner, numObjects) == 0x20, "layout");
}  // namespace

static __forceinline void ReleaseObject(ListObject* object) {
    if (_InterlockedExchangeAdd(&object->refCount, -1) == 1)
        ((void (*)(ListObject*, int))object->vtbl[0])(object, 1);  // deletes itself
}

extern "C" void sub_14091f830(Owner* self) {
    for (unsigned i = 0; i < self->numObjects; ++i) {
        if (self->objects[i])
            self->objects[i]->isActive = false;
    }
    ListObject** objects = self->objects;
    if (!objects)
        return;
    const unsigned numObjects = self->numObjects;
    for (unsigned i = 0; i < numObjects; ++i) {
        if (objects[i])
            ReleaseObject(objects[i]);
    }
    self->numObjects = 0;
}
