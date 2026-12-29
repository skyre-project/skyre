// hkTrackerScanSnapshot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTrackerScanSnapshot.h
#include "types/hkTrackerScanSnapshot.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
// Opaque_140ab8d40_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ab8d40_a3;
namespace {
// Struct_140ab8d40_a1: a record only this function uses, as far as it is known; src: SHAPE (used as hkTrackerScanSnapshot by the code it comes from or goes to, field names from there)
struct Struct_140ab8d40_a1 {
    unsigned char _pad_0[0x40];
    void* references;  // 40
};
static_assert(sizeof(Struct_140ab8d40_a1) == 0x48, "Struct_140ab8d40_a1 layout");
}
namespace {
// Struct_140ab8d40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab8d40_a2 {
    unsigned char _pad_0[0x1C];
    int unk1C;                          // 1C
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ab8d40_a2) == 0x28, "Struct_140ab8d40_a2 layout");
}

// sub_140ab8d40  name: hkTrackerScanSnapshot::findReferenceIndex  // src: FO4_PDB (hkTrackerScanSnapshot::findReferenceIndex, Diaphora partial match (Local affinity, ratio 0.923), agrees with candidate rank 1)
// sub_140ab8d40: linear search for a 64-bit entry in a slice of an array at [rcx+0x40]
int hkTrackerScanSnapshot::findReferenceIndex(void* a2__p, void* a3__p) {
    SKD_FN(140ab8d40);
    Struct_140ab8d40_a1* a1 = (Struct_140ab8d40_a1*)this;
    Struct_140ab8d40_a2* a2 = (Struct_140ab8d40_a2*)a2__p;
    Opaque_140ab8d40_a3* a3 = (Opaque_140ab8d40_a3*)a3__p;
    int count = a2->unk20;
    if (count > 0) {
        void** base = (void**)a1->references + a2->unk1C;
        int i = 0;
        _ReadWriteBarrier();
        for (s64 idx = 0; idx < count; ++idx, ++i) {
            if (base[idx] == a3)
                return i;
        }
    }
    return -1;
}
