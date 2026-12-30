// name: VerletSimulation::AddGeometry  // src: GUESS (confidence: medium) (fills a 0x70-byte entry {shape, vertices {pos, previous pos}, triangle edges with rest lengths, pinned vertices}; sub_140602010 / the BSDynamicTriShape write-back use the same entries and lock)
// sub_140601320: takes the first geometry below `node`; when it is a BSDynamicTriShape with the wanted vertex flags,
// appends an entry to self->entries: every vertex in world space twice (position, previous position), the `pinCount`
// vertices with the largest local z as pins {index, world, local}, the three edges of every triangle with their
// length, and a reference to the geometry. Runs under the spin lock {DAT_143211b60 owner, DAT_143211b64 count}.
// Retail quirks kept: an entry is appended (and left empty) when the shape does not qualify; the pin append does not
// check for a failed reserve.
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/ScrapHeap.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140601320_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140601320_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140601320_self) == 0x10, "Struct_140601320_self layout");
}

namespace {
// Struct_140601320_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140601320_geom {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140601320_geom) == 0xC, "Struct_140601320_geom layout");
}

namespace {
// Struct_140601320_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140601320_old {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140601320_old) == 0xC, "Struct_140601320_old layout");
}

// Opaque_140601320_visitor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140601320_visitor;

extern "C" {
__declspec(dllimport) unsigned long GetCurrentThreadId(void);
__declspec(dllimport) void Sleep(unsigned long ms);

extern volatile long DAT_143211b60;  // lock owner thread id
extern volatile long DAT_143211b64;  // lock count
extern char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

void* BSTArrayBase_ctor(void* arrayBase);
void BSTArrayBase_dtor_e0ca0(void* arrayBase);
void* BSTArrayHeapAllocator_ctor(void* heapAllocator);
char BSTArrayBase_InitialReserve(void* arrayBase, void* functor, unsigned count, unsigned elemSize);
unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned capacity, unsigned elemSize);
bool BSTArrayHeapAllocator_Allocate(void** array, unsigned want, int elemSize);
bool BSTArrayHeapAllocator_Reallocate(void** array, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSize);
void BSScrapArrayAllocator_Deallocate(void* scrapArray);
unsigned sub_1406032c0(void* node, void** outArray);
void sub_140603950(void* array, uint32_t start, uint32_t count);
void BSTArray_QSort(void* array, void* cmp, uint32_t low, uint32_t high);
char* BSDynamicTriShape_LockDynamicData_fd6e0(void* dynamicShape);
unsigned BSDynamicTriShape_Unlock(void* dynamicShape);
struct MemoryManager;
void* MemoryManager_func_0b9b0(void);
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
void BSGraphics_CopyVec4ArrayToVec3Array(char* src, char* dst, int count);
}

namespace {
struct Functor {
    void* vtbl;
    void* array;
};
struct ScrapArray {  // BSScrapArray: {heap, data, capacity} + BSTArrayBase
    void* heap;
    char* data;
    unsigned capacity;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};
static_assert(offsetof(ScrapArray, size) == 0x18, "ScrapArray");
struct HeapArray {
    char* data;
    unsigned capacity;
    unsigned pad0c;
    unsigned size;
    unsigned pad14;
};
static_assert(sizeof(HeapArray) == 0x18, "HeapArray");
struct Vertex {
    float pos[3];
    float prev[3];
};
struct Edge {
    unsigned a;
    unsigned b;
    float length;
};
static_assert(sizeof(Edge) == 0xc, "Edge");
struct Pin {
    unsigned index;
    float world[3];
    float local[3];
};
static_assert(sizeof(Pin) == 0x1c, "Pin");
struct Entry {
    void** shape;                       // +0x00  src: GUESS (high)  NiPointer<BSGeometry>
    HeapArray vertices;                 // +0x08  src: GUESS (high)
    HeapArray edges;                    // +0x20  src: GUESS (high)
    HeapArray pins;                     // +0x38  src: GUESS (high)
    HeapArray unk50;                    // +0x50
    int unk68;                          // +0x68
    int pad6c;
};
static_assert(sizeof(Entry) == 0x70 && offsetof(Entry, unk68) == 0x68, "Entry");
struct SortItem {
    unsigned index;
    float key;
};

__forceinline void LockEnter() {
    unsigned long tid = GetCurrentThreadId();
    _mm_lfence();
    if ((unsigned long)g_VerletCloth_Simulate_data == tid) {
        _InterlockedIncrement(&g_VerletCloth_Simulate_int);
        return;
    }
    unsigned spins = 0;
    if (_InterlockedCompareExchange(&g_VerletCloth_Simulate_int, 1, 0) != 0) {
        _mm_pause();
        if (_InterlockedCompareExchange(&g_VerletCloth_Simulate_int, 1, 0) != 0) {
            unsigned long ms;
            for (;;) {
                ++spins;
                ms = 0;
                for (;;) {
                    Sleep(ms);
                    if (_InterlockedCompareExchange(&g_VerletCloth_Simulate_int, 1, 0) == 0)
                        goto got;
                    if (spins < 10000)
                        break;
                    ms = 1;
                }
            }
        }
    got:
        _mm_lfence();
    }
    g_VerletCloth_Simulate_data = (long)tid;
    _mm_sfence();
}

__forceinline void LockLeave() {
    _mm_lfence();
    if ((unsigned long)g_VerletCloth_Simulate_data == GetCurrentThreadId()) {
        if (g_VerletCloth_Simulate_int == 1) {
            g_VerletCloth_Simulate_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_VerletCloth_Simulate_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_VerletCloth_Simulate_int);
        }
    }
}

__forceinline unsigned Append(HeapArray* arr, unsigned elemSize) {
    Functor f;
    f.vtbl = vtbl_1417e16e8;
    f.array = arr;
    unsigned i = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, elemSize);
    f.vtbl = vtbl_1417e1408;
    return i;
}

__forceinline void InitArray(HeapArray* arr) {
    BSTArrayHeapAllocator_ctor(arr);
    BSTArrayBase_ctor(&arr->size);
}
}  // namespace

extern "C" void sub_140601320(Struct_140601320_self* self /* src: GUESS (high) */, NiNode* node /* src: GUESS (high) */, unsigned pinCount /* src: GUESS (high) */) {
    ScrapArray geoms;
    geoms.heap = 0;
    geoms.data = 0;
    geoms.capacity = 0;
    BSTArrayBase_ctor(&geoms.size);
    {
        Functor f;
        f.vtbl = vtbl_1417efb40;
        f.array = &geoms;
        BSTArrayBase_InitialReserve(&geoms.size, &f, 0x14, 8);
        f.vtbl = vtbl_1417e1408;
    }
    Opaque_140601320_visitor* visitor = (Opaque_140601320_visitor*)&geoms;
    sub_1406032c0(node, (void**)&visitor);

    if (geoms.size != 0) {
        Struct_140601320_geom* geom = (Struct_140601320_geom*)*(void***)geoms.data;
        LockEnter();

        HeapArray* entries = (HeapArray*)&self->entries;
        unsigned slot = Append(entries, 0x70);
        if (slot != 0xFFFFFFFF) {
            Entry* e = (Entry*)(entries->data + (uint64_t)slot * 0x70);
            e->shape = 0;
            InitArray(&e->vertices);
            InitArray(&e->edges);
            InitArray(&e->pins);
            InitArray(&e->unk50);

            BSTriShape* shape = (BSTriShape*)((*(char* (**)(void*))((char*)*(void**)geom + 0x60))(geom));  // NiObject::AsDynamicTriShape
            if (shape && (shape->vertexDesc.desc & 0x40100000000000ULL)) {
                unsigned vertexCount = shape->vertexCount;
                unsigned triangleCount = shape->triangleCount;
                e = (Entry*)(entries->data + (uint64_t)slot * 0x70);
                HeapArray* verts = &e->vertices;

                // BSTArray::resize(vertexCount)
                bool sized = true;
                unsigned oldSize = verts->size;
                if (vertexCount != 0 && vertexCount != oldSize) {
                    unsigned cap = verts->capacity;
                    bool construct = true;
                    if (vertexCount > cap) {
                        if (cap == 0)
                            sized = BSTArrayHeapAllocator_Allocate((void**)verts, vertexCount, 0x18);
                        else
                            sized = BSTArrayHeapAllocator_Reallocate((void**)verts, vertexCount, oldSize, 0, 0, 0x18);
                        if (sized)
                            oldSize = verts->size;
                        construct = sized;
                    } else {
                        construct = vertexCount >= oldSize;
                    }
                    if (construct)
                        sub_140603950(verts, oldSize, vertexCount - oldSize);
                }
                if (sized)
                    verts->size = vertexCount;

                char* src = BSDynamicTriShape_LockDynamicData_fd6e0(shape);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), 0);
                float* local = (float*)heap->Allocate((uint64_t)vertexCount * 12, 8);
                BSGraphics_CopyVec4ArrayToVec3Array(src, (char*)local, vertexCount);
                BSDynamicTriShape_Unlock(shape);

                ScrapArray order;
                order.heap = 0;
                order.data = 0;
                order.capacity = 0;
                BSTArrayBase_ctor(&order.size);
                order.size = 0;
                {
                    Functor f;
                    f.vtbl = vtbl_1417efb40;
                    f.array = &order;
                    char ok = BSTArrayBase_InitialReserve(&order.size, &f, vertexCount, 8);
                    f.vtbl = vtbl_1417e1408;
                    if (ok)
                        order.size = vertexCount ? vertexCount : order.size;
                }

                for (unsigned i = 0; i < vertexCount; ++i) {
                    const float* p = local + (uint64_t)i * 3;
                    const float x = p[0], y = p[1], z = p[2];
                    const float* r = (const float*)&shape->world;  // world rotation, then translation, scale
                    const float scale = *(const float*)&shape->world.scale;
                    const float wx = (x * r[0] + y * r[1] + z * r[2]) * scale + r[9];
                    const float wy = (x * r[3] + y * r[4] + z * r[5]) * scale + r[10];
                    const float wz = (x * r[6] + y * r[7] + z * r[8]) * scale + r[11];
                    Vertex* v = (Vertex*)verts->data + i;
                    v->pos[0] = wx;
                    v->pos[1] = wy;
                    v->pos[2] = wz;
                    v->prev[0] = wx;
                    v->prev[1] = wy;
                    v->prev[2] = wz;
                    SortItem* s = (SortItem*)order.data + i;
                    s->index = i;
                    s->key = z;
                }

                // the first level of sub_1406031a0 (quick sort, descending key), inlined by retail
                if (order.size > 1) {
                    unsigned last = order.size - 1;
                    if (last != 0) {
                        unsigned lo = 0;
                        unsigned hi = last;
                        SortItem* a = (SortItem*)order.data;
                        for (;;) {
                            float pivot = a[0].key;
                            while (pivot > a[hi].key) {
                                --hi;
                                if (lo >= hi)
                                    goto partitioned;
                            }
                            while (!(pivot > a[lo].key)) {
                                ++lo;
                                if (lo >= hi)
                                    goto partitioned;
                            }
                            uint64_t t = *(uint64_t*)&a[lo];
                            a[lo] = a[hi];
                            *(uint64_t*)&a[hi] = t;
                        }
                    partitioned:
                        uint64_t t = *(uint64_t*)&a[0];
                        a[0] = a[hi];
                        *(uint64_t*)&a[hi] = t;
                        char cmp[8];
                        if (hi != 0)
                            BSTArray_QSort(&order, cmp, 0, hi - 1);
                        if (hi < order.size - 1)
                            BSTArray_QSort(&order, cmp, hi + 1, last);
                    }
                }

                for (unsigned n = 0; n < pinCount; ++n) {
                    unsigned index = ((SortItem*)order.data)[n].index;
                    const float* p = local + (uint64_t)index * 3;
                    const float lx = p[0], ly = p[1], lz = p[2];
                    const Vertex* v = (const Vertex*)verts->data + index;
                    const float wx = v->pos[0], wy = v->pos[1], wz = v->pos[2];
                    unsigned at = Append(&e->pins, 0x1c);
                    Pin* pin = (Pin*)(e->pins.data + (uint64_t)at * 0x1c);  // retail does not check for -1
                    pin->index = index;
                    pin->world[0] = wx;
                    pin->world[1] = wy;
                    pin->world[2] = wz;
                    pin->local[0] = lx;
                    pin->local[1] = ly;
                    pin->local[2] = lz;
                }

                heap->Deallocate((unsigned long long)local);

                const uint16_t* indices = *(const uint16_t**)((char*)shape->rendererData + 0x30);
                for (unsigned tri = 0; tri < triangleCount; ++tri) {
                    for (unsigned k = 1; k <= 3; ++k) {
                        Edge edge;
                        edge.a = indices[tri * 3 - 1 + k];
                        edge.b = indices[k % 3 + tri * 3];
                        const Vertex* va = (const Vertex*)verts->data + edge.a;
                        const Vertex* vb = (const Vertex*)verts->data + edge.b;
                        float dz = va->pos[2] - vb->pos[2];
                        float dy = va->pos[1] - vb->pos[1];
                        float dx = va->pos[0] - vb->pos[0];
                        edge.length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
                        unsigned at = Append(&e->edges, 0xc);
                        if (at != 0xFFFFFFFF)
                            ((Edge*)e->edges.data)[at] = edge;
                    }
                }

                Struct_140601320_old* old = (Struct_140601320_old*)e->shape;
                if ((void**)old != (void**)geom) {
                    _InterlockedIncrement((volatile long*)&geom->refCount);
                    e->shape = (void**)geom;
                    if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                        ((NiRefObject*)old)->DeleteThis();
                }
                e->unk68 = -1;

                if (order.data) {
                    BSScrapArrayAllocator_Deallocate(&order);
                    order.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&order.size);
            }
        }
        LockLeave();
    }

    if (geoms.data) {
        BSScrapArrayAllocator_Deallocate(&geoms);
        geoms.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&geoms.size);
}
