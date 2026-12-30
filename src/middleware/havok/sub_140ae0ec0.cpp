// name: hkbHandIkModifier::~hkbHandIkModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbHandIkModifier::~hkbHandIkModifier; frees its arrays, destroys its strings and sets the vtable back)
// sub_140ae0ec0: tear down two owned arrays in Obj (0x80- and 0x60-byte elements), then finish via sub_140ad1a70.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae0ec0_unk68_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae0ec0_unk68_el {
    unsigned char _pad_0[0x30];
    unsigned char baseObject[0x50];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ae0ec0_buf_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae0ec0_buf_el {
    unsigned char _pad_0[0x58];
    unsigned char name[0x8];  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140ae0ec0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae0ec0_a1 {
    unsigned char _pad_0[0x38];
    unsigned char name;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x17];
    void* buffer;                        // 50  src: GUESS (low)
    int entryCount;                          // 58  src: GUESS (medium)
    unsigned int entryCapacity;                 // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    void* elements;                        // 68  src: GUESS (medium)
    int elementCount;                          // 70  src: GUESS (medium)
    unsigned int capacity;                 // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_140ae0ec0_a1) == 0x78, "Struct_140ae0ec0_a1 layout");
}
struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ae0ec0(Obj* self) {
    Struct_140ae0ec0_a1* node = (Struct_140ae0ec0_a1*)self;
    int n = node->elementCount - 1;
    long long i = n;
    if (n >= 0) {
        char* p = (char*)&((Struct_140ae0ec0_unk68_el*)node->elements)[(long long)n].baseObject[0];
        do {
            --i;
            *(void**)p = hkBaseObject_vftable;
            p -= 0x80;
        } while (i >= 0);
    }
    unsigned cap = node->capacity;
    node->elementCount = 0;
    if ((int)cap >= 0) {
        void* mgr = &hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)mgr)->bufFree(node->elements, (cap & 0x3fffffffu) << 7);
    }
    node->elements = 0;
    node->capacity = 0x80000000u;

    int k = node->entryCount - 1;
    char* buf = (char*)node->buffer;
    if (k >= 0) {
        char* e = (char*)&((Struct_140ae0ec0_buf_el*)buf)[(long long)k].name[0];
        do {
            hkStringPtr_dtor(e);
            e -= 0x60;
            --k;
        } while (k >= 0);
    }
    unsigned cap2 = node->entryCapacity;
    node->entryCount = 0;
    if ((int)cap2 >= 0) {
        void* mgr = &hkContainerHeapAllocator_s_alloc;
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)mgr)->bufFree)((hkMemoryAllocator*)mgr, node->buffer, (cap2 & 0x3fffffffu) * 0x60u);
    }
    node->buffer = 0;
    node->entryCapacity = 0x80000000u;
    hkStringPtr_dtor(&node->name);
    return hkbNode_dtor_d1a70(self);
}
