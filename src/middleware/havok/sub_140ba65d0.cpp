// name: hkpPhysicsSystemWithContacts::copy  // src: GUESS (confidence: medium) (copies the hkpPhysicsSystem part, then the array of contacts at +0x68)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba65d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba65d0_a1 {
    unsigned char _pad_0[0x68];
    void* unk68;                        // 68
    int unk70;                          // 70
    int unk74;                          // 74
};
static_assert(sizeof(Struct_140ba65d0_a1) == 0x78, "Struct_140ba65d0_a1 layout");
}

namespace {
// Struct_140ba65d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba65d0_a2 {
    unsigned char _pad_0[0x68];
    void* unk68;                        // 68
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140ba65d0_a2) == 0x78, "Struct_140ba65d0_a2 layout");
}
extern "C" void sub_140b7ab70(void*, void*);
extern "C" char DAT_1420bce08[];

// Resize-and-copy of a qword array between two containers (dst=a1, src=a2).
extern "C" void* sub_140ba65d0(Struct_140ba65d0_a1* a1, Struct_140ba65d0_a2* a2) {
    sub_140b7ab70(a1, a2);
    if ((a1->unk74 & 0x3FFFFFFF) < a2->unk70) {
        if (a1->unk74 >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk68, (unsigned int)(8 * (a1->unk74 & 0x3FFFFFFF)));
        int v7 = 8 * a2->unk70;
        a1->unk68 = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v7);
        a1->unk74 = v7 / 8;
    }
    unsigned long long* result = (unsigned long long*)a1->unk68;
    long long n = a2->unk70;
    a1->unk70 = n;
    if ((int)n > 0) {
        long long off = (char*)a2->unk68 - (char*)result;
        do {
            *result = *(unsigned long long*)((char*)result + off);
            ++result;
            --n;
        } while (n);
    }
    return result;
}
