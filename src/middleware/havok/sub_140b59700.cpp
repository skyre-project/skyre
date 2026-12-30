// name: hkpWorld::removeWorldExtension  // src: HAVOK_SDK (between matched neighbours of the same object 0.776, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::removeWorldExtension(hkpWorldExtension *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Remove an element from a pointer array (vtable slot 4 notify, null field, destroy, swap-with-last).
#include "types/ahkpWorld.h"

namespace {
// Struct_140b59700_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b59700_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b59700_unk00) == 0x28, "Struct_140b59700_unk00 layout");
}

namespace {
// Struct_140b59700_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b59700_a2 {
    Struct_140b59700_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* world;  // 10  src: GUESS (low) (field of hkpWorldExtension)
};
static_assert(sizeof(Struct_140b59700_a2) == 0x18, "Struct_140b59700_a2 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" long long sub_140b59700(ahkpWorld* self, Struct_140b59700_a2* object /* src: GUESS (low) */, long long extension) {
    int index = 0;
    int n = self->worldExtensions.size;
    if (n > 0) {
        extension = 0;
        void** data = (void**)self->worldExtensions.data;
        do {
            if (*data == (void*)object) goto L6;
            ++index;
            ++extension;
            ++data;
        } while (extension < n);
    }
    index = -1;
L6:
    (*(void (**)(void*, void*, long long))(object->vtbl)->unk20)(object, self, extension);
    object->world = 0;
    hkReferencedObject_RemoveReference((RefObj*)object);
    int cnt = --self->worldExtensions.size;
    long long result = cnt;
    if (cnt != index) {
        void** arr = (void**)self->worldExtensions.data;
        result = (long long)arr[cnt];
        arr[index] = arr[cnt];
    }
    return result;
}
