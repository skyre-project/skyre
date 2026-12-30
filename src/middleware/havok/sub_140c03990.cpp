// name: hkpLinkedCollidable::sortEntries  // src: HAVOK_SDK (called from a matched function 0.793, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpLinkedCollidable::sortEntries(void))
// sub_140c03990 -- sort the child array, then write each child's index into its slot (by which side we are)
#include "types/hkpLinkedCollidable.h"

namespace {
// Struct_140c03990_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c03990_data_el {
    char* agentEntry;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140c03990_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c03990_e_2 {
    unsigned char _pad_0[0x4];
    unsigned char entryIndices[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c03990_e_2) == 0x8, "Struct_140c03990_e_2 layout");
}

namespace {
// Struct_140c03990_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c03990_e {
    unsigned char _pad_0[0x20];
    char* collidableB;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c03990_e) == 0x28, "Struct_140c03990_e layout");
}

namespace {
// Struct_140c03990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c03990_self {
    unsigned char _pad_0[0x70];
    void* unk70;                        // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140c03990_self) == 0x80, "Struct_140c03990_self layout");
}
extern "C" void hkAlgorithm_quickSortRecursive_03a10(void*, int, int, void*);  // 140c03a10
extern "C" void sub_140c039f0();

extern "C" void sub_140c03990(hkpLinkedCollidable* self) {
    int n = self->collisionEntries.size;
    if (n > 1) hkAlgorithm_quickSortRecursive_03a10(self->collisionEntries.data, 0, n - 1, (void*)sub_140c039f0);
    int i = 0;
    if (self->collisionEntries.size > 0) {
        do {
            Struct_140c03990_e* e = (Struct_140c03990_e*)((Struct_140c03990_data_el*)self->collisionEntries.data)[(long long)i].agentEntry;
            unsigned c = ((char*)self == e->collidableB);
            ((short*)(((Struct_140c03990_e_2*)e)->entryIndices))[c] = i;
            ++i;
        } while (i < self->collisionEntries.size);
    }
}
