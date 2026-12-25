// name: hkgpMesh::flipPartOrientation  // src: FO4_PDB (hkgpMesh::flipPartOrientation, callerprop (fixpoint) sim 1.00)
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_14114cdb0_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114cdb0_node_h {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14114cdb0_ULL_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114cdb0_ULL_h {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14114cdb0_v4_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14114cdb0_v4_2 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14114cdb0_v4_2) == 0x48, "Struct_14114cdb0_v4_2 layout");
}

namespace {
// Struct_14114cdb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114cdb0_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0xD1];
    unsigned char unk109;  // 109
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_14114cdb0_a1) == 0x110, "Struct_14114cdb0_a1 layout");
}

namespace {
// Struct_14114cdb0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114cdb0_v4 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x30];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14114cdb0_v4) == 0x58, "Struct_14114cdb0_v4 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141829450[];
extern "C" void hkgpMesh_bindEdgeList(char* self, void* arr);  // 141149b70
extern "C" void hkArrayUtil_reserveMore(void*** alloc, struct ArrData* d, int elemSize);  // 140aa3780

struct ArrData {
    char* data;
    int count;
    unsigned cap;
};

namespace {
struct Elem {
    char* node;
    int idx;
    int pad;
};
}

// Scales the vec4 of matching nodes, collects (node,idx) pairs, clears their slots, and releases the buffer.
extern "C" void sub_14114cdb0(Struct_14114cdb0_a1* a1, int a2) {
    ArrData arr;
    Struct_14114cdb0_v4* v4 = (Struct_14114cdb0_v4*)a1->unk30;
    arr.data = 0;
    arr.count = 0;
    arr.cap = 0x80000000u;

    for (; v4; v4 = (Struct_14114cdb0_v4*)v4->unk00) {
        if (v4->unk50 != a2)
            continue;
        *(__m128*)((Struct_14114cdb0_v4_2*)v4)->unk40 = _mm_mul_ps(*(__m128*)kVec4_Neg1, *(__m128*)((Struct_14114cdb0_v4_2*)v4)->unk40);
        int k = 0;
        int v6 = arr.count;
        do {
            Elem e;
            e.node = (char*)v4;
            e.idx = k;
            if (v6 == (int)(arr.cap & 0x3fffffffu)) {
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 0x10);
                v6 = arr.count;
            }
            Elem* slot = &((Elem*)arr.data)[(long long)v6];
            if (slot) {
                *slot = e;
                v6 = arr.count;
            }
            ++v6;
            ++k;
            arr.count = v6;
        } while (k < 3);
        unsigned long long t = v4->unk10;
        v4->unk10 = v4->unk18;
        v4->unk18 = t;
    }

    int v9 = 0;
    if (arr.count > 0) {
        long long off = 0;
        do {
            Elem* e = (Elem*)(arr.data + off);
            unsigned long long v12 = ((unsigned long long*)((Struct_14114cdb0_node_h*)e->node)->unk28)[(long long)e->idx];
            if (v12 & ~3ULL)
                *&((unsigned long long*)((Struct_14114cdb0_ULL_h*)(v12 & ~3ULL))->unk28)[(long long)(int)(v12 & 3)] = 0;
            ++v9;
            ((unsigned long long*)((Struct_14114cdb0_node_h*)e->node)->unk28)[(long long)e->idx] = 0;
            off += 0x10;
        } while (v9 < arr.count);
    }

    hkgpMesh_bindEdgeList((char*)a1, &arr);
    a1->unk109 = 0;
    arr.count = 0;
    if ((int)arr.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (arr.cap & 0x3fffffffu) << 4);
    }
}
