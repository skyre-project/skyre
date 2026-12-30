// name: NavMesh::FindEdgesInRadius  // src: GUESS (confidence: low) (walks spatial query with radius, collects matching edges into caller array, returns found flag)
// sub_1411b9d40: collects edges intersecting a radius via the sub_1411c4560 spatial walk (callback sub_1411c6fd0) into
// the caller's edge array (a7); returns whether any were found. Runs under allocation tag 0x4b.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411b9d40_edges: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b9d40_edges {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b9d40_edges) == 0x1C, "Struct_1411b9d40_edges layout");
}

// Opaque_1411b9d40_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b9d40_owner;

namespace {
// Struct_1411b9d40_edgeArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b9d40_edgeArray {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411b9d40_edgeArray) == 0x20, "Struct_1411b9d40_edgeArray layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_141abca40[];
extern "C" char DAT_1417efb40[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cap, unsigned int req, int extra);  // 140ce0c10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" bool sub_1411c4560(void* fn, void* refHandle, void* pos, float radius, void* visitor);
extern "C" bool sub_1411c6fd0(char* a, char* b, char* c, char* d);

namespace {
struct Functor {
    void* vt;
    void* arr;
};

struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};

// sort-intersecting-edges functor, laid out as in retail's frame
struct Frame {
    void* vt;  // DAT_141abca40
    void* alloc;  // BSScrapArray {allocator, data, cap, size}
    void* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
    char* edges;  // a7
    void* a3;
    float radiusSq;
    float f5;
    float f6;
    ~Frame() {
        vt = SortIntersectingEdgesFunctor_vftable;
        if (data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
static_assert(offsetof(Frame, size) == 0x20, "scrap size");
}

extern "C" bool sub_1411b9d40(void* /*unused*/, void** query /* src: GUESS (low) */, Opaque_1411b9d40_owner* owner /* src: GUESS (low) */,
                              float radius /* src: GUESS (medium) */, float f5 /* src: GUESS (low) */,
                              float f6 /* src: GUESS (low) */, Struct_1411b9d40_edgeArray* edgeArray /* src: GUESS (high) */) {
    TagScope tag(0x4B);  // src: GUESS (medium) // RAII: restore the alloc tag on return

    Frame f;  // src: GUESS (medium) // per-query frame, doubles as the spatial callback functor
    f.vt = SortIntersectingEdgesFunctor_vftable;
    f.alloc = 0;
    f.data = 0;
    f.cap = 0;
    BSTArrayBase_ctor(&f.size);
    {
        Functor fn = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &f.alloc};  // src: GUESS (low) // grow-callback functor for the scrap array
        BSTArrayBase_InitialReserve(&f.size, &fn, 10, 4);
    }
    f.edges = (char*)edgeArray;
    f.a3 = owner;
    f.radiusSq = radius * radius;
    f.f5 = f5;
    f.f6 = f6;
    if (edgeArray->entries)
        edgeArray->count = 0;
    unsigned cap = ((Struct_1411b9d40_edges*)f.edges)->capacity;  // src: GUESS (medium)
    unsigned need = ((Struct_1411b9d40_edges*)f.edges)->count + 10;  // src: GUESS (medium)
    if (need > cap) {
        Functor fn = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, f.edges};  // src: GUESS (low) // grow-callback functor for the caller array
        BSTArrayBase_SetAllocSize(f.edges + 0x18, &fn, cap, need, 0x28);
    }
    sub_1411c4560((void*)sub_1411c6fd0, query, owner, radius, &f);
    return edgeArray->count != 0;
}
