// name: GArrayDataBase<GASString>::operator=  // src: GUESS (confidence: medium) (makes room, then copies the names, counted)
#include <stdint.h>

namespace {
// Struct_140d6cc80_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6cc80_obj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6cc80_obj) == 0x14, "Struct_140d6cc80_obj layout");
}

namespace {
// Struct_140d6cc80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6cc80_item {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6cc80_item) == 0x14, "Struct_140d6cc80_item layout");
}

namespace {
// Struct_140d6cc80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6cc80_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long size;                    // 08  src: GUESS (medium)
    long long capacity;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6cc80_a1) == 0x18, "Struct_140d6cc80_a1 layout");
}

struct Obj;
extern "C" void GArrayDataBase_GASString_Reserve(long long* self, long long pheapAddr, unsigned long long newCapacity);  // 140d00720
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" long long sub_140d6cc80(Struct_140d6cc80_a1* self /* src: GUESS (medium) */, long long* itemHandle /* src: GUESS (medium) */) {
    unsigned long long oldSize = self->size;
    unsigned long long newSize = oldSize + 1;
    if (newSize < oldSize) {
        Obj** p = (Obj**)self->entries + (oldSize - 1);
        unsigned long long count = oldSize - newSize;
        if (count != 0) {
            do {
                Obj* obj = *p;
                if (--(((Struct_140d6cc80_obj*)obj)->refCount) == 0)
                    GASStringNode_ReleaseNode(obj);
                --p;
                --count;
            } while (count != 0);
        }
        if (newSize < ((unsigned long long)self->capacity >> 1)) {
            GArrayDataBase_GASString_Reserve((long long*)self, (long long)self, newSize);
        }
    } else {
        if (newSize >= (unsigned long long)self->capacity) {
            GArrayDataBase_GASString_Reserve((long long*)self, (long long)self, newSize + (newSize >> 2));
        }
    }
    long long data = self->entries;
    self->size = newSize;
    Struct_140d6cc80_item* item = (Struct_140d6cc80_item*)*itemHandle;
    ((long long*)data)[newSize - 1] = (long long)item;
    ++(item->refCount);
    return data;
}
