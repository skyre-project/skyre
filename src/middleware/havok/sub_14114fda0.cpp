#include "array_element.h"
// name: hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> >::backupBothEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Edge>  // src: LE_MAP (??$backupBothEdgeData@V?$hkgpTriangulatorType@UhkContainerHeapAllocator@@UVertexBase@hkgpTriangulatorBase@@UTriangleBase@3@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@3@U?$SparseEdgeDataPolicy@U?$DefaultEdgeData@UhkContainerHeapAllocator..., Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates up to 2 slots: fetches a pointer via sub_141153d10, stores it via sub_141150e90, updates the cursor at a3.
#include <intrin.h>

namespace {
// Struct_14114fda0_unk00_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114fda0_unk00_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14114fda0_state_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114fda0_state_el {
    unsigned char _pad_0[0x8];
    unsigned char edges[0x20];  // 08  src: GUESS (low)
};
}

namespace {
// Struct_14114fda0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114fda0_a3 {
    void* triangle;                        // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14114fda0_a3) == 0x10, "Struct_14114fda0_a3 layout");
}
extern "C" char* sub_141153d10(char* a);
extern "C" void hkgpTriangulatorBase_EdgeData_Remove_AtOffset_0x460(char* a);  // 141152830
extern "C" void hkArray_assign(char* dst, char* src);  // 141150e90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14114fda0(void* unusedArg /* src: GUESS (low) */, char* triangulator /* name src: FO4_PDB */, Struct_14114fda0_a3* edge /* name src: FO4_PDB */, char* state /* name src: FO4_PDB */) {
    unsigned long long result;
    int index;
    char* cursor;
    char* found;
    long long idx;
    unsigned long long edgeWords[2];
    (void)unusedArg;
    *state = 0;
    state[0x28] = 0;
    index = 0;
    cursor = state;
    do {
        found = ((char* (*)(char*, char*))sub_141153d10)(triangulator, (char*)edge);
        if (found) {
            hkArray_assign((char*)&ARRAY_ELEMENT(Struct_14114fda0_state_el, state, index)->edges[0], found);
            *cursor = 1;
            ((void (*)(char*, char*))hkgpTriangulatorBase_EdgeData_Remove_AtOffset_0x460)(triangulator, (char*)edge);
        }
        idx = edge->index;
        result = ((unsigned long long*)((Struct_14114fda0_unk00_h*)edge->triangle)->links)[idx];
        if ((result & 0xFFFFFFFFFFFFFFFCull) == 0)
            break;
        ++index;
        result &= 0xFFFFFFFFFFFFFFFCull;
        ((unsigned*)edgeWords)[2] = (unsigned)(((unsigned long long*)((Struct_14114fda0_unk00_h*)edge->triangle)->links)[idx]) & 3u;
        cursor += 0x28;
        edgeWords[0] = result;
        _mm_storeu_si128((__m128i*)edge, *(__m128i*)edgeWords);
    } while (index < 2);
    return result;
}
