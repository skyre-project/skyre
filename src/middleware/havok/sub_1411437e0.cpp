// name: hkgpMesh::copyFrom  // src: GUESS (confidence: medium) (clones the vertices and triangles of another mesh and sets their pointers to the clones)
// sub_1411437e0: clone mesh vertex/triangle pools and remap vertex & adjacency pointers
#include "types/Struct_1411437e0.h"
#include "types/Struct_141140bb0.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411437e0_tri_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411437e0_tri_h {
    unsigned char _pad_0[0x28];
    unsigned char edgeLinks[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1411437e0_otherTri_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411437e0_otherTri_h {
    unsigned char _pad_0[0x28];
    unsigned char edgeLinks[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1411437e0_node_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411437e0_node_3 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float position;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
};
static_assert(sizeof(Struct_1411437e0_node_3) == 0x44, "Struct_1411437e0_node_3 layout");
}

namespace {
// Struct_1411437e0_page_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411437e0_page_2 {
    unsigned char _pad_0[0xF80];
    unsigned char lastBlock[0x8];  // F80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411437e0_page_2) == 0xF88, "Struct_1411437e0_page_2 layout");
}

namespace {
// Struct_1411437e0_page: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411437e0_page {
    unsigned char _pad_0[0xE00];
    unsigned long long vertexFreeList;  // E00  src: GUESS (medium)
    unsigned char _pad_E08[0x10];
    unsigned int vertexUsedCount;  // E18  src: GUESS (medium)
    unsigned char _pad_E1C[0x1E4];
    unsigned long long freeList;         // 1000  src: GUESS (low)
    unsigned long long prevPage;         // 1008  src: GUESS (medium)
    char* nextPage;                      // 1010  src: GUESS (low)
    unsigned int usedCount;               // 1018  src: GUESS (medium)
    unsigned char _pad_101C[0x4];
};
static_assert(sizeof(Struct_1411437e0_page) == 0x1020, "Struct_1411437e0_page layout");
}

namespace {
// Struct_1411437e0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411437e0_node_2 {
    unsigned char _pad_0[0x8];
    unsigned long long prev;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x40];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x8];
    char* page;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1411437e0_node_2) == 0x68, "Struct_1411437e0_node_2 layout");
}

namespace {
// Struct_1411437e0_vtxPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411437e0_vtxPtr {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_1411437e0_vtxPtr) == 0x18, "Struct_1411437e0_vtxPtr layout");
}

namespace {
// Struct_1411437e0_j: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411437e0_j {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411437e0_j) == 0x48, "Struct_1411437e0_j layout");
}

namespace {
// Struct_1411437e0_nextPage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411437e0_nextPage {
    unsigned char _pad_0[0x1008];
    char* page;  // 1008  src: GUESS (low)
};
static_assert(sizeof(Struct_1411437e0_nextPage) == 0x1010, "Struct_1411437e0_nextPage layout");
}

namespace {
// Struct_1411437e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411437e0_v2 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char position[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
};
static_assert(sizeof(Struct_1411437e0_v2) == 0x58, "Struct_1411437e0_v2 layout");
}

namespace {
// Struct_1411437e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411437e0_node {
    unsigned long long next;           // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x40];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x8];
    void* page;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1411437e0_node) == 0x68, "Struct_1411437e0_node layout");
}

namespace {
// Struct_1411437e0_tri: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411437e0_tri {
    unsigned long long freeList;           // 00  src: GUESS (medium)
    void* tri;                        // 08  src: GUESS (low)
    unsigned long long vertices;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    float edgeLinks;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    double unk38;                       // 38
    float unk40;                        // 40
    unsigned char _pad_44[0xC];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
    void* page;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1411437e0_tri) == 0x78, "Struct_1411437e0_tri layout");
}

namespace {
struct Map {
    uint64_t m_elem;
    int32_t m_numElems;
    uint32_t m_hashMod;
};

struct Alloc140aa66b0 {
    void** vtbl;
};
}  // namespace

extern "C" Alloc140aa66b0 DAT_1420bce08;

extern "C" void hkMapBase_dtor(void* self);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, uint64_t key, uint64_t defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(char* self, void* key);  // 140aa6bb0
extern "C" void hkgpMesh_invalidateConvexHull(void* self);  // 141143b40
extern "C" void* hkGeometryProcessing_PoolAllocator_allocateNewPool_52520(void** self);  // 141152520

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411437e0(Struct_141140bb0* dest /* src: GUESS (medium) */, Struct_141140bb0* source /* src: GUESS (medium) */) {
    Struct_1411437e0_v2* vertNode = (Struct_1411437e0_v2*)source->vertexHead;
    Map vertMap;
    vertMap.m_elem = 0;
    vertMap.m_numElems = 0;
    vertMap.m_hashMod = 0xFFFFFFFF;
    Map edgeMap;
    edgeMap.m_elem = 0;
    edgeMap.m_numElems = 0;
    edgeMap.m_hashMod = 0xFFFFFFFF;

    for (; vertNode != 0; vertNode = (Struct_1411437e0_v2*)vertNode->next) {
        Struct_1411437e0_page* page = (Struct_1411437e0_page*)dest->unk10;
        if (!page || !page->vertexFreeList) {
            page = (Struct_1411437e0_page*)hkGeometryProcessing_PoolAllocator_allocateNewPool_52520(&dest->unk10);
        }
        Struct_1411437e0_node_2* node = (Struct_1411437e0_node_2*)*(char**)&page->vertexFreeList;
        page->vertexFreeList = *(uint64_t*)node;
        node->page = (char*)page;
        ++page->vertexUsedCount;

        _mm_storeu_ps(&((Struct_1411437e0_node_3*)node)->unk10, _mm_load_ps((const float*)&vertNode->unk10));
        _mm_storeu_ps(&((Struct_1411437e0_node_3*)node)->position, _mm_load_ps((const float*)&vertNode->position));
        _mm_storeu_ps(&((Struct_1411437e0_node_3*)node)->unk30, _mm_load_ps((const float*)&vertNode->unk30));
        _mm_storeu_ps(&((Struct_1411437e0_node_3*)node)->unk40, _mm_load_ps((const float*)&vertNode->unk40));
        node->unk50 = vertNode->unk50;
        node->unk54 = vertNode->unk54;
        node->prev = 0;
        *(uint64_t*)node = (uint64_t)dest->vertexHead;
        Struct_1411437e0_node* prev = (Struct_1411437e0_node*)dest->vertexHead;
        if (prev) {
            prev->prev = node;
        }
        ++dest->unk20;
        dest->vertexHead = node;
        hkMapBase_insert_a6a60(&vertMap, &hkContainerHeapAllocator_s_alloc, (uint64_t)vertNode, (uint64_t)node);
    }

    for (Struct_1411437e0* j = (Struct_1411437e0*)source->triangleHead; j != nullptr; j = (Struct_1411437e0*)j->unk00) {
        Struct_1411437e0_page* page = (Struct_1411437e0_page*)dest->trianglePages;
        if (!page || !page->freeList) {
            void* freeList = nullptr;
            page = (Struct_1411437e0_page*)((char*(__fastcall*)(Alloc140aa66b0*, int))hkContainerHeapAllocator_s_alloc.vtbl[1])(&hkContainerHeapAllocator_s_alloc, 0x1020);
            int64_t count = 0x1F;
            char* cur = (char*)((Struct_1411437e0_page_2*)page)->lastBlock;
            do {
                *(void**)cur = freeList;
                freeList = cur;
                cur -= 0x80;
                --count;
            } while (count >= 0);
            page->usedCount = 0;
            *(void**)&page->freeList = freeList;
            page->prevPage = 0;
            page->nextPage = (char*)dest->trianglePages;
            dest->trianglePages = page;
            Struct_1411437e0_nextPage* nextPage = (Struct_1411437e0_nextPage*)page->nextPage;
            if (nextPage) {
                nextPage->page = (char*)page;
            }
        }
        Struct_1411437e0_tri* tri = (Struct_1411437e0_tri*)*(char**)&page->freeList;
        uint64_t* vtxPtr = &tri->vertices;
        page->freeList = tri->freeList;
        tri->page = page;
        ++page->usedCount;

        _mm_storeu_ps((float*)vtxPtr, _mm_loadu_ps((const float*)&j->unk10));
        ((Struct_1411437e0_vtxPtr*)vtxPtr)->unk10 = *(double*)&j->unk20;
        _mm_storeu_ps(&tri->edgeLinks, _mm_loadu_ps((const float*)((Struct_1411437e0_j*)j)->unk28));
        tri->unk38 = j->unk38;
        _mm_storeu_ps(&tri->unk40, _mm_load_ps((const float*)((Struct_1411437e0_j*)j)->unk40));
        tri->unk50 = j->unk50;
        tri->unk54 = j->unk54;
        tri->unk58 = j->unk58;
        tri->unk60 = j->unk60;
        tri->unk68 = j->unk68;
        tri->tri = 0;
        tri->freeList = (uint64_t)dest->triangleHead;
        Struct_1411437e0_tri* prevTri = (Struct_1411437e0_tri*)dest->triangleHead;
        if (prevTri) {
            prevTri->tri = tri;
        }
        ++dest->triangleCount;
        int64_t rem = 3;
        dest->triangleHead = tri;
        do {
            *vtxPtr = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&vertMap, *vtxPtr, 0);
            ++vtxPtr;
            --rem;
        } while (rem != 0);

        for (int k = 0; k < 3; ++k) {
            uint64_t adj = ((uint64_t*)((Struct_1411437e0_tri_h*)tri)->edgeLinks)[(int64_t)k];
            if ((adj & ~3ULL) != 0) {
                uint64_t key = (adj & ~3ULL) + (adj & 3ULL);
                uint64_t mapped = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&edgeMap, key, 0);
                uint32_t edgeIdx = (uint32_t)mapped & 3;
                uint64_t otherTri = mapped & ~3ULL;
                if (otherTri != 0) {
                    hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey((char*)&edgeMap, (char*)j + (uint32_t)k);
                    ((uint64_t*)((Struct_1411437e0_tri_h*)tri)->edgeLinks)[(int64_t)k] = otherTri + edgeIdx;
                    ((uint64_t*)((Struct_1411437e0_otherTri_h*)otherTri)->edgeLinks)[(int64_t)(int)edgeIdx] = (uint64_t)tri + (uint32_t)k;
                } else {
                    hkMapBase_insert_a6a60(&edgeMap, &hkContainerHeapAllocator_s_alloc, (uint64_t)j + (uint32_t)k, (uint64_t)tri + (uint32_t)k);
                }
            }
        }
    }

    hkgpMesh_invalidateConvexHull(dest);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&edgeMap, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&edgeMap);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&vertMap, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&vertMap);
}
