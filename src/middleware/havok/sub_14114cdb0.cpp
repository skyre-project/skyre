// name: hkgpMesh::flipPartOrientation  // src: FO4_PDB (hkgpMesh::flipPartOrientation, callerprop (fixpoint) sim 1.00)
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_14114cdb0_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114cdb0_node_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14114cdb0_ULL_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114cdb0_ULL_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14114cdb0_v4_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14114cdb0_v4_2 {
    unsigned char _pad_0[0x40];
    unsigned char plane[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14114cdb0_v4_2) == 0x48, "Struct_14114cdb0_v4_2 layout");
}

namespace {
// Struct_14114cdb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114cdb0_a1 {
    unsigned char _pad_0[0x30];
    void* nodeCur;  // 30  src: GUESS (low)
    unsigned char _pad_38[0xD1];
    unsigned char unk109;  // 109
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_14114cdb0_a1) == 0x110, "Struct_14114cdb0_a1 layout");
}

namespace {
// Struct_14114cdb0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114cdb0_v4 {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long vertexA;           // 10  src: GUESS (medium)
    unsigned long long vertexB;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x30];
    int groupId;  // 50  src: GUESS (medium)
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
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14114cdb0(Struct_14114cdb0_a1* mesh /* src: GUESS (medium) */, int matchTag /* src: GUESS (medium) */) {
    ArrData arr;
    Struct_14114cdb0_v4* nodeCur = (Struct_14114cdb0_v4*)mesh->nodeCur;
    arr.data = 0;
    arr.count = 0;
    arr.cap = 0x80000000u;

    for (; nodeCur; nodeCur = (Struct_14114cdb0_v4*)nodeCur->next) {
        if (nodeCur->groupId != matchTag)
            continue;
        *(__m128*)((Struct_14114cdb0_v4_2*)nodeCur)->plane = _mm_mul_ps(*(__m128*)kVec4_Neg1, *(__m128*)((Struct_14114cdb0_v4_2*)nodeCur)->plane);
        int k = 0;
        int countCur = arr.count;
        do {
            Elem e;
            e.node = (char*)nodeCur;
            e.idx = k;
            if (countCur == (int)(arr.cap & 0x3fffffffu)) {
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 0x10);
                countCur = arr.count;
            }
            Elem* slot = &((Elem*)arr.data)[(long long)countCur];
            if (slot) {
                *slot = e;
                countCur = arr.count;
            }
            ++countCur;
            ++k;
            arr.count = countCur;
        } while (k < 3);
        unsigned long long t = nodeCur->vertexA;
        nodeCur->vertexA = nodeCur->vertexB;
        nodeCur->vertexB = t;
    }

    int clearIdx = 0;
    if (arr.count > 0) {
        long long off = 0;
        do {
            Elem* e = (Elem*)(arr.data + off);
            unsigned long long linkVal = ((unsigned long long*)((Struct_14114cdb0_node_h*)e->node)->links)[(long long)e->idx];
            if (linkVal & ~3ULL)
                *&((unsigned long long*)((Struct_14114cdb0_ULL_h*)(linkVal & ~3ULL))->links)[(long long)(int)(linkVal & 3)] = 0;
            ++clearIdx;
            ((unsigned long long*)((Struct_14114cdb0_node_h*)e->node)->links)[(long long)e->idx] = 0;
            off += 0x10;
        } while (clearIdx < arr.count);
    }

    hkgpMesh_bindEdgeList((char*)mesh, &arr);
    mesh->unk109 = 0;
    arr.count = 0;
    if ((int)arr.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (arr.cap & 0x3fffffffu) << 4);
    }
}
