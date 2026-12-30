// bhkRagdollPenetrationUtil__ConstrainedSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollPenetrationUtil__ConstrainedSystem.h
#include "types/bhkRagdollPenetrationUtil__ConstrainedSystem.h"
#include "types/hkMemoryAllocator.h"
#include "try_catch_rethrow_wrapper.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410616b0_array_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410616b0_array_el {
    unsigned char unk00[0x30];  // 00
};
}
namespace {
// Struct_1410616b0_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410616b0_array {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410616b0_array) == 0x10, "Struct_1410616b0_array layout");
}
extern "C" void EmptyFunction_c5530(void*);
extern "C" char* DAT_1420bce08[];

// sub_1410616b0  name: bhkRagdollPenetrationUtil::ConstrainedSystem::~ConstrainedSystem  // src: FO4_PDB (??1ConstrainedSystem@bhkRagdollPenetrationUtil@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 4.5)
// sub_1410616b0 -- destroy array of 0x30-byte elements back-to-front, free storage via allocator object (vf+0x20), reset
void bhkRagdollPenetrationUtil__ConstrainedSystem::Destruct_1410616b0() {
    SKD_FN(1410616b0);
    char** array /* src: GUESS (medium) */ = (char**)this;
    int idx = ((Struct_1410616b0_array*)array)->count - 1;  // src: GUESS (high) last valid element index
    if (idx >= 0) {
        char* elem = (char*)&((Struct_1410616b0_array_el*)(*array))[(long long)idx];  // src: GUESS (high) element pointer, walked back-to-front
        do {
            TRYC(EmptyFunction_c5530(elem));
            elem -= 0x30;
            idx--;
        } while (idx >= 0);
    }
    ((Struct_1410616b0_array*)array)->count = 0;
    int capBits = ((Struct_1410616b0_array*)array)->capacityAndFlags;  // src: GUESS (medium) capacity field with flag bit
    if (capBits >= 0) {
        // free storage through the allocator object's vtable slot 4 (+0x20)
        TRYC(((void (*)(void*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, *array, (unsigned)((capBits & 0x3fffffff) * 0x30)));  // class: RECORDED (receiver seen in the original game)
    }
    *array = 0;
    ((Struct_1410616b0_array*)array)->capacityAndFlags = 0x80000000u;
}
