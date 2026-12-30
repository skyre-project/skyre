// EditorNavMeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EditorNavMeshBounds.h
#include "types/EditorNavMeshBounds.h"
#include <windows.h>
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include "bst_array_push.h"
#include "bst_array_raw.h"
#include "game_memory.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <intrin.h>
#include <new>
namespace {
}
// Opaque_1411ed4c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ed4c0_ctx;
// Opaque_1411ed4c0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ed4c0_entry;
namespace {
}
struct ScrapArray;
extern "C" void EditorNavMeshBounds_GetAdjacentVerts(void* self, void* p, void* out);  // 1411ee9b0
extern "C" char EditorNavMeshBounds_CanMakeTriangle(void* self, void* a, void* b, void* c, void* d);  // 1411eeca0
extern "C" void EditorNavMeshBounds_AddNewTri(void* self, void* a, void* b, void* c);  // 1411ef2b0
typedef uint64_t u64;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray_1411ed5d0 {
    void* allocator;
    void** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" float EditorNavMeshBounds_ComputeVertCollapseBoundsAreaDelta(void* self, void* a, void* b);  // 1411ee200
extern "C" void EditorNavMeshBounds_VertCollapse(void* self, void* a, void* b);  // 1411ee4b0
extern "C" float DAT_1417e2820;
namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ScrapArrayGuard {
    ScrapArray_1411ed5d0 arr;
    __forceinline ScrapArrayGuard() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr.size);
        unsigned int s = arr.size;
        if (arr.data)
            s = 0;
        arr.size = s;
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            ((void (*)(ScrapArray_1411ed5d0* arr))BSScrapArrayAllocator_Deallocate)(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct Tri {
    void* nodes[3];
};

struct SubElem {
    char pad00[0x10];
    ScrapArray_1411ed5d0 tris;

    __forceinline ~SubElem() {
        if (tris.data) {
            ((void (*)(ScrapArray_1411ed5d0* arr))BSScrapArrayAllocator_Deallocate)(&tris);
            tris.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&tris.size);
    }

    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high) (heap handle from MemoryManager)
        heap->Deallocate((u64)p);
    }
};

struct MainObj {
    void* unk00;
    SubElem** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};
}
struct ScrapHeap;
// 140cdd7e0: MemoryManager::GetThreadScrapHeap
namespace {
struct Triangle;
using TriangleArray = clib::BSScrapArray<Triangle*>;

struct Vertex {  // src: SHAPE
    float x, y;
    unsigned long long unk08;
    TriangleArray triangles;  // 10  src: GUESS (medium)
};
struct Triangle {  // src: SHAPE
    Vertex* corners[3];
};
struct Triangulator {  // src: SHAPE
    unsigned char _pad_0[0x20];
    TriangleArray triangles;  // 20
};

constexpr unsigned kNotFound = 0xFFFFFFFF;

__forceinline unsigned Find(const TriangleArray& triangles, const Triangle* wanted) {
    for (unsigned i = 0; i < triangles.size; ++i)
        if (triangles.items[i] == wanted)
            return i;
    return kNotFound;
}
// The last one takes the place.
__forceinline void RemoveAt(TriangleArray& triangles, unsigned index) {
    const unsigned behind = triangles.size - index - 1;
    const unsigned moved = behind < 1 ? behind : 1;
    BSTArrayBase_MoveItems(&triangles.size, triangles.items, index, triangles.size - moved, moved, sizeof(Triangle*));
    --triangles.size;
}
__forceinline void Append(TriangleArray& triangles, Triangle* triangle) {
    unsigned index;
    {
        bstarray::AllocatorFunctor functor(vtbl_1417efb40, &triangles);
        index = BSTArrayBase_AddUninitialized(&triangles.size, &functor, triangles.capacity, sizeof(Triangle*));
    }
    if (index != bstarray::kNoMemory)
        triangles.items[index] = triangle;
}
}
extern "C" bool BSTArray_uint64_t_BSScrapArrayAllocator_assign(const void* source, void* target);  // 1411ef470
// Opaque_1411ee8a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ee8a0_ctx;
namespace {
// Struct_1411ee8a0_set: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ee8a0_set {
    unsigned char _pad_0[0x18];
    void* triangles;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411ee8a0_set) == 0x30, "Struct_1411ee8a0_set layout");
}
// sub_1411ef0d0: for each of 3 entries in a2, find its slot in owner->array(+0x18) and remove it; then do the same for a1's array(+0x28)/count(+0x38).
// sub_140ce0980 is ArrayBase::MoveElements (comment use only).
namespace {
}
namespace {
// Struct_1411ef0d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ef0d0_entry {
    unsigned char _pad_0[0x18];
    void* slots;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411ef0d0_entry) == 0x30, "Struct_1411ef0d0_entry layout");
}
// Find value a2 in qword array (a1+8, count a1+0x18), shift-remove via sub_140ce0980, decrement count.
namespace {
}
typedef uint64_t u64;
namespace {
struct ScrapArr;
struct IAllocatorFunctor_1411ed9c0;
}
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);
extern "C" bool sub_140ce10a0(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);
extern "C" bool BSTArray_SetSize_ef800(ScrapArr* a, unsigned count);
namespace {

struct ScrapArr {
    void* allocator;
    void** data;
    unsigned capacity;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};

struct IAllocatorFunctor_1411ed9c0 {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor_1411ed9c0(void* a) : vtbl(((char*)vtbl_1417efb40)), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1411ed9c0() { vtbl = ((char*)vtbl_1417e1408); }
};

struct VertArr {
    void* alloc;
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    uint64_t unk20;  // retail allocates the VertNode 0x38 (was 0x30)
    __forceinline VertArr() : alloc(nullptr), data(nullptr), cap(0) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
    }
};

struct VertNode {
    float x, y, z;
    unsigned pad;
    VertArr tris;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (scrap heap from manager)
        return heap->Allocate(sz, 8);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline VertNode() : x(0.0f), y(0.0f), z(0.0f), tris() {}
};

struct MeshContainer {
    ScrapArr verts;
    ScrapArr tris;
};

struct MeshInput {
    char pad0[0x18];
    uint16_t* indices;
    float* positions;
    uint16_t numTris;
    uint16_t numVerts;
};

}
struct ScrapArr_1411edea0;
struct IAllocatorFunctor_1411edea0;
struct ScrapArr_1411edea0 {
    void* allocator;
    void** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};
struct IAllocatorFunctor_1411edea0 {
    void* vt;
    __forceinline IAllocatorFunctor_1411edea0() {}
    __forceinline ~IAllocatorFunctor_1411edea0() {
        vt = &(*(void**)&vtbl_1417e1408);
    }
};
namespace {

struct ScrapAllocFunctor : IAllocatorFunctor_1411edea0 {
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) {
        vt = &(*(void**)&vtbl_1417efb40);
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

__forceinline char* GetScrapHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (char*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}

struct VertNode_1411edea0 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
    uint32_t pad0C;
    ScrapArr_1411edea0 tris;
    uint16_t idx;
    uint16_t pad32;
    uint32_t pad34;

    static void* operator new(size_t sz) {
        char* h = GetScrapHeap();
        return ((ScrapHeap*)h)->Allocate(sz, 8);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline VertNode_1411edea0() : x(0), y(0), z(0), pad0C(0), idx(0), pad32(0), pad34(0) {
        tris.allocator = nullptr;
        tris.data = nullptr;
        tris.cap = 0;
        ((char* (*)(void* a))BSTArrayBase_ctor)(&tris.size);
    }
};

struct TriNode {
    VertNode_1411edea0* v[3];
};

struct MeshSrc {
    char pad00[0x10];
    uint32_t* verts;
    char pad18[0x08];
    uint32_t numVerts;
    char pad24[0x04];
    uint16_t* tris;
    char pad30[0x08];
    uint32_t numTris;
};

struct MeshBuilder {
    ScrapArr_1411edea0 verts;
    ScrapArr_1411edea0 tris;
};

}

// sub_1411ed1d0  name: EditorNavMeshBounds::EditorNavMeshBounds  // src: FO4_PDB (??0EditorNavMeshBounds@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.9)
// sub_1411ed1d0: zero two 0x18-byte records at +0 and +0x20, construct sub-objects at +0x18/+0x38, return self
char* EditorNavMeshBounds::Construct_1411ed1d0() {
    SKD_FN(1411ed1d0);
    EditorNavMeshBounds* self /* src: GUESS (high) */ = this;
    try {
        self->unk00 = 0;
        self->vertices = 0;
        self->unk10 = 0;
        ((char* (*)(void* a))BSTArrayBase_ctor)(&self->vertexCount);  // src: GUESS (low)
        self->unk20 = 0;
        self->triangles = 0;
        self->unk30 = 0;
        ((char* (*)(void* a))BSTArrayBase_ctor)(&self->triangleCount);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}

// sub_1411ed4c0  name: EditorNavMeshBounds::MakeConvex  // src: FO4_PDB (order: between 1411ece40 and 1411edc80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 266, here 262)
// Opaque_1411ed4c0_ctx: an object the code only passes on; src: SHAPE (class not known)
unsigned int EditorNavMeshBounds::MakeConvex(void* ctx__p) {
    SKD_FN(1411ed4c0);
    EditorNavMeshBounds* self /* src: GUESS (medium) */ = this;
    Opaque_1411ed4c0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1411ed4c0_ctx*)ctx__p;
    struct Pair {
        void* x;
        void* y;
    };
    struct Out {
        void* f0;
        Pair* pr;
        unsigned int n;
    };
    unsigned int count = self->vertexCount;  // src: GUESS (medium)
    bool changed;  // src: GUESS (medium)
    unsigned int index;  // src: GUESS (medium)
    do {
        changed = false;
        index = 0;
        if (!count)
            break;
        do {
            Opaque_1411ed4c0_entry* entry = (Opaque_1411ed4c0_entry*)*(void**)((char*)self->vertices + 8 * index);  // src: GUESS (medium)
            // ONE 0x28 BSScrapArray (retail rsp0-0x40): head o + size block counts at +0x18 (rsp0-0x28)
            struct {
                Out o;
                int counts[4];
            } sa;
            Out& o = sa.o;  // src: GUESS (medium)
            o.f0 = 0;
            o.pr = 0;
            o.n = 0;
            int(&counts)[4] = sa.counts;  // src: GUESS (medium)
            ((char* (*)(void* a))BSTArrayBase_ctor)(counts);
            EditorNavMeshBounds_GetAdjacentVerts(self, entry, &sa);
            if (counts[0] == 2 && EditorNavMeshBounds_CanMakeTriangle(self, o.pr->x, entry, o.pr->y, ctx)) {
                EditorNavMeshBounds_AddNewTri(self, o.pr->x, entry, o.pr->y);
                changed = true;
            }
            if (o.pr) {
                BSScrapArrayAllocator_Deallocate(&sa);
                counts[0] = 0;
                BSTArrayBase_dtor_e0ca0(counts);
            }
            ++index;
            count = self->vertexCount;
        } while (index < count);
    } while (changed);
    return count;  // src: GUESS (low)
}

// sub_1411ed5d0  name: EditorNavMeshBounds::Simplify  // src: LE_MAP (?Simplify@EditorNavMeshBounds@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_1411ed5d0: merges adjacent cells/regions in a navigation/mesh array when edge metric >= threshold
unsigned int EditorNavMeshBounds::Simplify() {
    SKD_FN(1411ed5d0);
    MainObj* mainObj /* src: GUESS (medium) */ = (MainObj*)this;
    unsigned int* pSize = &mainObj->size;  // src: GUESS (high) (address of the element count)
    unsigned int result = mainObj->size;  // src: GUESS (high) (running element count)
    bool changed;  // src: GUESS (high) (set when a merge happened this pass)
    do {
        changed = false;
        unsigned int i = 0;  // src: GUESS (high) (outer loop index)
        if (!result)
            break;
        do {
            SubElem* elem = mainObj->data[i];  // src: GUESS (medium) (current element)
            unsigned int j = 0;  // src: GUESS (high) (triangle index)
            unsigned int triCount = elem->tris.size;  // src: GUESS (high) (triangle count)
            unsigned int triCount2 = triCount;  // src: GUESS (medium) (cached triangle count)
            if (triCount) {
                do {
                    *(unsigned int*)((char*)((Tri**)elem->tris.data)[j]->nodes[0] + 0x34) = 0;
                    *(unsigned int*)((char*)((Tri**)elem->tris.data)[j]->nodes[1] + 0x34) = 0;
                    *(unsigned int*)((char*)((Tri**)elem->tris.data)[j]->nodes[2] + 0x34) = 0;
                    ++j;
                    triCount = elem->tris.size;
                    triCount2 = triCount;
                } while (j < triCount);
            }
            unsigned int k = 0;  // src: GUESS (high) (triangle index)
            if (triCount) {
                do {
                    ++*(unsigned int*)((char*)((Tri**)elem->tris.data)[k]->nodes[0] + 0x34);
                    ++*(unsigned int*)((char*)((Tri**)elem->tris.data)[k]->nodes[1] + 0x34);
                    ++*(unsigned int*)((char*)((Tri**)elem->tris.data)[k]->nodes[2] + 0x34);
                    ++k;
                    triCount = elem->tris.size;
                } while (k < triCount);
                triCount2 = elem->tris.size;
            }
            unsigned int m = 0;  // src: GUESS (high) (triangle index)
            bool hasSingle = false;  // src: GUESS (high) (a node with count 1 was found)
            if (triCount) {
                Tri** trisData = (Tri**)elem->tris.data;  // src: GUESS (medium) (triangle array)
                do {
                    intptr_t n = 0;  // src: GUESS (high) (node index)
                    void** nodePtr = trisData[m]->nodes;  // src: GUESS (medium) (node cursor)
                    do {
                        if (*(unsigned int*)((char*)*nodePtr + 0x34) == 1) {
                            hasSingle = true;
                            goto check_single;
                        }
                        ++n;
                        ++nodePtr;
                    } while (n < 3);
                    ++m;
                } while (m < triCount2);
            }
        check_single:
            if (!hasSingle) {
                ScrapArrayGuard neighbors;  // src: GUESS (high) (neighbour list of elem)
                unsigned int nbSize = neighbors.arr.size;  // src: GUESS (high) (neighbour count)
                unsigned int t = 0;  // src: GUESS (high) (triangle index)
                if (elem->tris.size > 0) {
                    do {
                        for (intptr_t off = 0; off < 0x18; off += 8) {
                            SubElem* nb = *(SubElem**)((char*)((Tri**)elem->tris.data)[t] + off);  // src: GUESS (medium) (neighbour element)
                            if (nb != elem) {
                                unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (high) (index in neighbour list)
                                unsigned int c = 0;  // src: GUESS (high) (scan index)
                                if (nbSize) {
                                    void** d = neighbors.arr.data;  // src: GUESS (high) (scan cursor)
                                    do {
                                        if (foundIdx != 0xFFFFFFFF)
                                            goto skip_add;
                                        foundIdx = c;
                                        if (*d != nb)
                                            foundIdx = 0xFFFFFFFF;
                                        ++c;
                                        ++d;
                                    } while (c < nbSize);
                                    if (foundIdx != 0xFFFFFFFF)
                                        goto skip_add;
                                }
                                {
                                    FunctorGuard fg(&neighbors.arr);  // src: GUESS (high) (allocator functor)
                                    unsigned int newIdx = ((unsigned (*)(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&neighbors.arr.size, &fg.f, neighbors.arr.cap, 8u);  // src: GUESS (medium) (new slot index)
                                    if (newIdx != 0xFFFFFFFF)
                                        neighbors.arr.data[newIdx] = nb;
                                }
                                nbSize = neighbors.arr.size;
                            }
                        skip_add:;
                        }
                        ++t;
                    } while (t < elem->tris.size);
                }
                unsigned int u = 0;  // src: GUESS (high) (neighbour index)
                if (nbSize) {
                    while (EditorNavMeshBounds_ComputeVertCollapseBoundsAreaDelta(mainObj, elem, neighbors.arr.data[u]) < kFloat_Neg1) {
                        if (++u >= neighbors.arr.size)
                            goto finish_iter;
                    }
                    EditorNavMeshBounds_VertCollapse(mainObj, elem, neighbors.arr.data[u]);
                    unsigned int remIdx = 0xFFFFFFFF;  // src: GUESS (high) (index of elem in main list)
                    unsigned int curMainSize = *pSize;  // src: GUESS (high) (main list size)
                    unsigned int idx = 0;  // src: GUESS (high) (scan index)
                    if (curMainSize) {
                        do {
                            unsigned int prev = idx;  // src: GUESS (medium) (previous scan index)
                            unsigned int oldRem = remIdx;  // src: GUESS (medium) (previous found index)
                            if (remIdx != 0xFFFFFFFF)
                                break;
                            unsigned int cur = idx++;  // src: GUESS (medium) (current scan index)
                            remIdx = prev;
                            if (mainObj->data[cur] != elem)
                                remIdx = oldRem;
                        } while (idx < curMainSize);
                    }
                    unsigned int diff = curMainSize - remIdx - 1;  // src: GUESS (medium) (elements after removal point)
                    unsigned int moveCount = 1;  // src: GUESS (medium) (number of elements to shift)
                    if (diff < 1)
                        moveCount = diff;
                    ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(pSize, (char*)mainObj->data, remIdx, curMainSize - moveCount, moveCount, 8);
                    *pSize += 0xFFFFFFFF;
                    if (elem) {
                        elem->SubElem::~SubElem();
                        SubElem::operator delete(elem);
                    }
                    changed = true;
                }
            finish_iter:;
            }
            ++i;
            result = *pSize;
        } while (i < result);
    } while (changed);
    return result;
}

// sub_1411ee4b0  name: EditorNavMeshBounds::VertCollapse  // src: FO4_PDB (order: between 1411edc80 and 1411ee8a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 797, here 994)
// Replaces a vertex by another one. The triangles that had both become lines and are removed.
void EditorNavMeshBounds::VertCollapse(void* old__p, void* replacement__p) {
    SKD_FN(1411ee4b0);
    Vertex* old = (Vertex*)old__p;
    Vertex* replacement = (Vertex*)replacement__p;
    bstarray::ScrapArray<Triangle*> kept;
    BSTArray_uint64_t_BSScrapArrayAllocator_assign(&old->triangles, &kept);
    bstarray::ScrapArray<Triangle*> shared;
    for (unsigned i = 0; i < replacement->triangles.size; ++i) {
        const unsigned index = Find(kept, replacement->triangles.items[i]);
        if (index != kNotFound) {
            RemoveAt(kept, index);
            Append(shared, replacement->triangles.items[i]);
        }
    }
    for (unsigned i = 0; i < shared.size; ++i) {
        Triangle* triangle = shared.items[i];
        for (Vertex* corner : triangle->corners) RemoveAt(corner->triangles, Find(corner->triangles, triangle));
        RemoveAt(((Triangulator*)this)->triangles, Find(((Triangulator*)this)->triangles, triangle));
        MemoryManager_GetThreadScrapHeap_dd7e0(game::Memory(), nullptr)->Deallocate((unsigned long long)shared.items[i]);
    }
    for (unsigned i = 0; i < kept.size; ++i) {
        for (int corner = 0; corner < 3; ++corner) {
            if (kept.items[i]->corners[corner] == old) {
                kept.items[i]->corners[corner] = replacement;
                Append(replacement->triangles, kept.items[i]);
            }
        }
    }
    if (old->triangles.items) {
        BSScrapArrayAllocator_Deallocate(&old->triangles);
        old->triangles.size = 0;
    }
}

// sub_1411ee8a0  name: EditorNavMeshBounds::IsOutsideVert  // src: FO4_PDB (order: between 1411ece40 and 1411f01d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 248, here 254)
// Opaque_1411ee8a0_ctx: an object the code only passes on; src: SHAPE (class not known)
char EditorNavMeshBounds::IsOutsideVert(void* set__p) {
    SKD_FN(1411ee8a0);
    Opaque_1411ee8a0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1411ee8a0_ctx*)this;
    Struct_1411ee8a0_set* set /* src: GUESS (low) */ = (Struct_1411ee8a0_set*)set__p;
    unsigned count = set->count;  // src: GUESS (medium) element count at +0x28
    // First pass: reset the three per-entry counters at +0x34.
    for (unsigned i = 0; i < count; count = set->count) {  // src: GUESS (medium) loop index
        size_t idx = i++;  // src: GUESS (medium) entry index
        *(int*)(*(char**)(*(char**)(idx * 8 + (char*)set->triangles)) + 0x34) = 0;
        *(int*)(*(char**)(*(char**)(idx * 8 + (char*)set->triangles) + 8) + 0x34) = 0;
        *(int*)(*(char**)(*(char**)(idx * 8 + (char*)set->triangles) + 0x10) + 0x34) = 0;
    }
    // Second pass: increment the same three per-entry counters.
    for (unsigned j = 0; j < count; count = set->count) {  // src: GUESS (medium) loop index
        size_t idx = j++;  // src: GUESS (medium) entry index
        ++*(int*)(*(char**)(*(char**)(idx * 8 + (char*)set->triangles)) + 0x34);
        ++*(int*)(*(char**)(*(char**)(idx * 8 + (char*)set->triangles) + 8) + 0x34);
        ++*(int*)(*(char**)(*(char**)(idx * 8 + (char*)set->triangles) + 0x10) + 0x34);
    }
    unsigned entryIdx = 0;  // src: GUESS (medium) outer scan index
    if (count) {
        char** arr = (char**)set->triangles;  // src: GUESS (medium) entry array
        while (2) {
            char** p = (char**)arr[entryIdx];  // src: GUESS (low) the entry: three sub-object pointers (retail rdx = [r11 + rcx*8])
            int k = 0;  // src: GUESS (medium) probes 3 sub-pointers per entry
            do {
                // Returns 1 if any sub-object's counter at +0x34 equals 1.
                if (*(int*)(*p + 0x34) == 1)
                    return 1;
                ++k;
                ++p;
            } while (k < 3);
            if (++entryIdx < count)
                continue;
            break;
        }
    }
    return 0;
}

// sub_1411ef0d0  name: EditorNavMeshBounds::RemoveTriangle  // src: FO4_PDB (order: between 1411ece40 and 1411f01d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 299, here 300)
void EditorNavMeshBounds::RemoveTriangle(char** entries /* src: GUESS (medium) */) {
    SKD_FN(1411ef0d0);
    EditorNavMeshBounds* container /* src: GUESS (medium) */ = this;
    unsigned int idx = 0;  // src: GUESS (medium)
    char** entryPtr = entries;  // src: GUESS (medium)
    u64 remaining = 3;  // src: GUESS (high)
    do {
        Struct_1411ef0d0_entry* entry = (Struct_1411ef0d0_entry*)*entryPtr;  // src: GUESS (medium)
        int slot = -1;  // src: GUESS (medium)
        unsigned int j = 0;  // src: GUESS (medium)
        unsigned int count = entry->count;  // src: GUESS (medium)
        if (count) {
            do {
                if (slot != -1)
                    break;
                slot = j;
                char** slots = (char**)entry->slots;  // src: GUESS (medium)
                if (slots[j] != (char*)entries)
                    slot = -1;
                j++;
            } while (j < count);
        }
        int cnt = (count - slot != 1) ? 1 : 0;  // src: GUESS (medium)
        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&entry->count, entry->slots, slot, count - cnt, cnt, 8);
        --*(int*)&entry->count;
        ++entryPtr;
        --remaining;
    } while (remaining);

    unsigned int count2 = container->triangleCount;  // src: GUESS (medium)
    int slot2 = -1;  // src: GUESS (medium)
    if (count2) {
        do {
            if (slot2 != -1)
                break;
            slot2 = idx;
            char** slots = (char**)container->triangles;  // src: GUESS (medium)
            if (slots[idx] != (char*)entries)
                slot2 = -1;
            idx++;
        } while (idx < count2);
    }
    int cnt2 = (count2 - slot2 != 1) ? 1 : 0;  // src: GUESS (medium)
    ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&container->triangleCount, container->triangles, slot2, count2 - cnt2, cnt2, 8);
    --*(int*)&container->triangleCount;
}

// sub_1411ef210  name: EditorNavMeshBounds::RemoveVertex  // src: FO4_PDB (?RemoveVertex@EditorNavMeshBounds@@AEAAXPEAUEditorNavMeshBoundsVertex@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
void EditorNavMeshBounds::RemoveVertex(unsigned long long value /* src: GUESS (medium) */) {
    SKD_FN(1411ef210);
    EditorNavMeshBounds* arr /* src: GUESS (medium) */ = this;
    unsigned int count = arr->vertexCount;  // src: GUESS (medium)
    unsigned int* countPtr = &arr->vertexCount;  // src: GUESS (medium)
    unsigned int scanIdx = 0;  // src: GUESS (medium)
    int foundIdx = -1;  // src: GUESS (medium)
    while (scanIdx < count) {
        if (foundIdx != -1)
            break;
        foundIdx = scanIdx;
        u64 matchIdx = scanIdx++;  // src: GUESS (medium)
        if (((unsigned long long*)arr->vertices)[matchIdx] != value)
            foundIdx = -1;
    }
    // Remove one element, or the whole tail if the match is the last one.
    unsigned int removeCount = 1;  // src: GUESS (medium)
    unsigned int tailCount = count - (unsigned int)foundIdx - 1;  // src: GUESS (medium)
    if (tailCount < 1)
        removeCount = tailCount;
    ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(countPtr, arr->vertices, foundIdx, count - removeCount, removeCount, 8);
    --*countPtr;
}

// sub_1411ed9c0  name: EditorNavMeshBounds::FromNavMeshBounds  // src: FO4_PDB (order: between 1411ece40 and 1411edc80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 665, here 695)
// sub_1411ed9c0: populates scrap-allocated vertex and triangle arrays from mesh data
void EditorNavMeshBounds::FromNavMeshBounds(void* input__p) {
    SKD_FN(1411ed9c0);
    MeshInput* input /* src: GUESS (medium) */ = (MeshInput*)input__p;
    uint16_t numVerts = input->numVerts;
    BSTArray_SetSize_ef800(&((MeshContainer*)this)->verts, numVerts);
    if (numVerts) {
        size_t elemOff = 0;  // src: GUESS (low) (byte offset into vertex pointer array, 8 per entry)
        size_t posOff = 0;  // src: GUESS (low) (byte offset into positions, 12 per vertex)
        size_t remaining = numVerts;  // src: GUESS (medium) (vertex countdown)
        do {
            VertNode* node = new VertNode();  // src: GUESS (medium) (new vertex record)
            char* posBase = (char*)input->positions;  // src: GUESS (medium) (position buffer base)
            *(uint32_t*)&node->x = *(uint32_t*)(posBase + posOff);
            *(uint32_t*)&node->y = *(uint32_t*)(posBase + posOff + 4);
            *(uint32_t*)&node->z = *(uint32_t*)(posBase + posOff + 8);
            *(VertNode**)((char*)((MeshContainer*)this)->verts.data + elemOff) = node;
            posOff += 0xC;
            elemOff += 8;
            --remaining;
        } while (remaining);
    }

    unsigned numTris = input->numTris;
    if (!numTris || numTris == ((MeshContainer*)this)->tris.size || numTris <= ((MeshContainer*)this)->tris.capacity || (((MeshContainer*)this)->tris.capacity ? sub_140ce10a0(&((MeshContainer*)this)->tris, numTris, ((MeshContainer*)this)->tris.size, 0, 0, 8) : BSScrapArrayAllocator_Allocate(&((MeshContainer*)this)->tris, numTris, 8))) {
        ((MeshContainer*)this)->tris.size = numTris;
    }

    uint16_t triIdx = 0;  // src: GUESS (medium) (triangle loop index)
    if (numTris) {
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (scrap heap from manager)
            VertNode** tri = (VertNode**)heap->Allocate(0x18, 8);  // src: GUESS (medium) (3-corner triangle record)
            VertNode** slot = tri;  // src: GUESS (low) (write cursor over corners)
            size_t idxOff = 6ULL * triIdx;  // src: GUESS (medium) (index buffer offset, 3 u16 per triangle)
            size_t corner = 3;  // src: GUESS (high) (three corners per triangle)
            do {
                uint16_t vIdx = *(uint16_t*)((char*)input->indices + idxOff);  // src: GUESS (medium) (vertex index)
                VertNode* v = ((VertNode**)((MeshContainer*)this)->verts.data)[vIdx];  // src: GUESS (medium) (corner vertex)
                *slot = v;
                unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) (slot index in vertex's tri list, -1 if absent)
                unsigned sz = v->tris.size;  // src: GUESS (medium) (vertex tri count)
                unsigned i = 0;  // src: GUESS (low) (scan index)
                if (sz) {
                    do {
                        if (found != 0xFFFFFFFF)
                            goto next_corner;
                        if (v->tris.data[i] == (void*)tri)
                            found = i;
                        ++i;
                    } while (i < sz);
                    if (found != 0xFFFFFFFF)
                        goto next_corner;
                }
                {
                    IAllocatorFunctor_1411ed9c0 fn(&v->tris.alloc);  // src: GUESS (medium) (allocator for vertex tri list)
                    unsigned newIdx = BSTArrayBase_AddUninitialized(&v->tris.size, &fn, v->tris.cap, 8);  // src: GUESS (medium) (new slot index)
                    _ReadWriteBarrier();
                    if (newIdx != 0xFFFFFFFF)
                        v->tris.data[newIdx] = tri;
                }
            next_corner:
                idxOff += 2;
                ++slot;
                --corner;
            } while (corner);
            ((MeshContainer*)this)->tris.data[triIdx] = tri;
            ++triIdx;
        } while (triIdx < numTris);
    }
}

// sub_1411edea0  name: EditorNavMeshBounds::FromNavMesh  // src: FO4_PDB (order: between 1411edc80 and 1411ee8a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 886, here 827)
// sub_1411edea0: builds scrap-allocated vertex and triangle adjacency arrays from mesh data
void EditorNavMeshBounds::FromNavMesh(void* srcRef__p) {
    SKD_FN(1411edea0);
    MeshBuilder* builder /* src: GUESS (medium) */ = (MeshBuilder*)this;
    MeshSrc** srcRef /* src: GUESS (medium) */ = (MeshSrc**)srcRef__p;
    unsigned numVerts = (*srcRef)->numVerts;
    ((bool (*)(ScrapArr_1411edea0* a, unsigned count))BSTArray_SetSize_ef800)(&builder->verts, numVerts);
    unsigned vertIdx = 0;  // src: GUESS (medium) loop counter over vertices
    if (numVerts) {
        size_t slotOff = 0;  // src: GUESS (low) byte offset into verts.data
        do {
            VertNode_1411edea0* vert = new VertNode_1411edea0();  // src: GUESS (medium) vertex node being built
            uint32_t* srcVerts = (*srcRef)->verts;  // src: GUESS (medium) source vertex coords
            size_t idx3 = (size_t)(uint16_t)vertIdx * 3;
            vert->x = srcVerts[idx3];
            vert->y = srcVerts[idx3 + 1];
            vert->z = srcVerts[idx3 + 2];
            vert->idx = vertIdx;
            *(VertNode_1411edea0**)((char*)builder->verts.data + slotOff) = vert;
            ++vertIdx;
            slotOff += 8;
        } while (vertIdx < numVerts);
    }

    unsigned numTris = (*srcRef)->numTris;
    if (!numTris || numTris == builder->tris.size || numTris <= builder->tris.cap ||
        (builder->tris.cap ? sub_140ce10a0(&builder->tris, numTris, builder->tris.size, 0, 0, 8)
                           : BSScrapArrayAllocator_Allocate(&builder->tris, numTris, 8))) {
        builder->tris.size = numTris;
    }

    unsigned triIdx = 0;  // src: GUESS (medium) loop counter over triangles
    if (numTris) {
        size_t triSlotOff = 0;  // src: GUESS (low) byte offset into tris.data
        do {
            ScrapHeap* h = (ScrapHeap*)GetScrapHeap();
            TriNode* tri = (TriNode*)h->Allocate(sizeof(TriNode), 8);
            VertNode_1411edea0** vp = tri->v;
            size_t idxOff = (size_t)(uint16_t)triIdx * 0x10;
            size_t k = 3;
            do {
                uint16_t vi = *(uint16_t*)((char*)(*srcRef)->tris + idxOff);
                VertNode_1411edea0* vn = (VertNode_1411edea0*)builder->verts.data[vi];
                *vp = vn;
                unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of tri in vn->tris, or -1
                unsigned cnt = vn->tris.size;
                unsigned j = 0;
                if (cnt) {
                    do {
                        if (found != 0xFFFFFFFF)
                            break;
                        if (vn->tris.data[j] == tri)
                            found = j;
                        ++j;
                    } while (j < cnt);
                }
                if (found == 0xFFFFFFFF) {
                    ScrapAllocFunctor func(&vn->tris);
                    unsigned slot = BSTArrayBase_AddUninitialized(&vn->tris.size, &func, vn->tris.cap, 8);
                    if (slot != 0xFFFFFFFF)
                        vn->tris.data[slot] = tri;
                }
                idxOff += 2;
                ++vp;
                --k;
            } while (k);
            *(TriNode**)((char*)builder->tris.data + triSlotOff) = tri;
            ++triIdx;
            triSlotOff += 8;
        } while (triIdx < numTris);
    }

    unsigned vcnt = builder->verts.size;
    unsigned vi = 0;
    if (vcnt) {
        unsigned curCnt;
        do {
            void** base = builder->verts.data;
            curCnt = vcnt;
            VertNode_1411edea0* vn = (VertNode_1411edea0*)base[vi];
            if (vn->tris.size == 0) {
                // Remove vertices that no triangle references, compacting the array.
                unsigned rem = vcnt - vi - 1;
                unsigned step = rem < 1 ? rem : 1;
                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&builder->verts.size, base, vi, builder->verts.size - step, step, 8);
                curCnt = --builder->verts.size;
                --vi;
            }
            ++vi;
            vcnt = curCnt;
        } while (vi < curCnt);
    }
}
