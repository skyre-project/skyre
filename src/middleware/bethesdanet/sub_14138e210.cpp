// name: std::vector<0x20>::_Emplace_reallocate_14138e210  // src: GUESS (confidence: high) (Vector grow-and-insert of a 32-byte element at pos (MSVC _Emplace_reallocate shape))
// locals: src: GUESS (confidence: medium) (named from their use)
// Vector grow-and-insert of a 32-byte element at pos (MSVC _Emplace_reallocate shape).
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14138e210_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138e210_v17 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14138e210_v17) == 0x28, "Struct_14138e210_v17 layout");
}

extern "C" void std_vector_Xlen_9b870();  // 14139b870
extern "C" void std_Destroy_range_0x20(void* a1, void** begin, void** last);  // 1413093e0
extern "C" void std_Uninitialized_move_Element_8fd00(char* a, char* b, char* c, char* d, unsigned long long e);  // 14138fd00
extern "C" void sub_14139ba40(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(char*);

namespace {
struct Vec {
    char* b;
    char* e;
    char* c;
};
struct Elem {
    unsigned long long q[4];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14138e210(Vec* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Elem* element /* src: GUESS (medium) */) {
    long long insertOffset = object - self->b;
    unsigned long long oldSize = (long long)(self->e - self->b) >> 5;
    if (oldSize == 0x7FFFFFFFFFFFFFFULL)
        std_vector_Xlen_9b870();
    unsigned long long newSize = oldSize + 1;
    unsigned long long oldCapacity = (long long)(self->c - self->b) >> 5;
    unsigned long long halfCapacity = oldCapacity >> 1;
    unsigned long long newCapacity;
    if (oldCapacity <= 0x7FFFFFFFFFFFFFFULL - halfCapacity) {
        newCapacity = halfCapacity + oldCapacity;
        if (newCapacity < newSize)
            newCapacity = newSize;
    } else {
        newCapacity = newSize;
    }
    unsigned long long cnt = newCapacity;
    unsigned long long bytes = newCapacity << 5;
    char* newStorage = (char*)g_bnet_ModDetails_dtor_pItem(bytes);
    try {
        unsigned long long alignedOffset = (unsigned long long)insertOffset & 0xFFFFFFFFFFFFFFE0ULL;
        Struct_14138e210_v17* newElement = (Struct_14138e210_v17*)(newStorage + alignedOffset);
        char* unk20 = (char*)&newElement->unk20;
        Elem* d = (Elem*)newElement;
        d->q[0] = element->q[0];
        d->q[1] = element->q[1];
        d->q[2] = element->q[2];
        d->q[3] = element->q[3];
        element->q[2] = 0;
        element->q[3] = 0;
        char* oldBegin = self->b;
        if (object == self->e) {
            std_Uninitialized_move_Element_8fd00(oldBegin, self->e, newStorage, (char*)self, cnt);
        } else {
            std_Uninitialized_move_Element_8fd00(oldBegin, object, newStorage, (char*)self, cnt);
            std_Uninitialized_move_Element_8fd00(object, self->e, unk20, (char*)self, cnt);
        }
    } catch (...) {
        std_Destroy_range_0x20(self, (void**)newStorage, (void**)newStorage);
        sub_14139ba40((char*)self, newStorage);
        throw;
    }
    if (self->b) {
        std_Destroy_range_0x20(self, (void**)self->b, (void**)self->e);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(self->b);
        }
    }
    self->b = newStorage;
    self->e = newStorage + (newSize << 5);
    self->c = newStorage + bytes;
    return (unsigned long long)(insertOffset & 0xFFFFFFFFFFFFFFE0LL) + (unsigned long long)self->b;
}
