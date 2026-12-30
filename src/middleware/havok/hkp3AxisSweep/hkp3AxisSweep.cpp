// hkp3AxisSweep: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkp3AxisSweep.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkp3AxisSweep.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include <xmmintrin.h>
#include <string.h>
#include <stddef.h>
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140c10f90_data_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c10f90_data_el_b {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140c10f90_data_el_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c10f90_data_el_c {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140c10f90_data_el_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c10f90_data_el_d {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140c11660_markers_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c11660_markers_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c11660_endPoints_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c11660_endPoints_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140c11660_data_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c11660_data_el_b {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140c11660_data_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c11660_data_el_c {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140c0bf00_axis_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0bf00_axis_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140c0c8a0_m128_u64_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0c8a0_m128_u64_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c0c8a0_m128_u64_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0c8a0_m128_u64_el_b {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c0c8a0_m128_u64_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0c8a0_m128_u64_el_c {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140c0dd00_node_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0dd00_node_base_el {
    unsigned char _pad_0[0x10];
    unsigned long long broadPhaseHandle;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c0ed20_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0ed20_base_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c0ed20_mem: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0ed20_mem {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_140c10f90_data_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140c10f90_data_el {
    unsigned short minY;               // 00  src: GUESS (medium)
    unsigned short minZ;               // 02  src: GUESS (medium)
    unsigned short maxY;               // 04  src: GUESS (medium)
    unsigned short maxZ;               // 06  src: GUESS (medium)
    unsigned short minX;               // 08  src: GUESS (medium)
    unsigned short maxX;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0xC];          // 0C
};
}

namespace {
// Struct_140c11660_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c11660_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c11660_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c11660_v13 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c11660_v13) == 0x8, "Struct_140c11660_v13 layout");
}

namespace {
// Struct_140c11660_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c11660_v12 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c11660_v12) == 0x8, "Struct_140c11660_v12 layout");
}

namespace {
// Struct_140c0bf00_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c0bf00_data_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned short sortKey;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];
};
static_assert(sizeof(Struct_140c0bf00_data_el) == 0x18, "Struct_140c0bf00_data_el layout");
}

namespace {
// Struct_140c0c8a0_k: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c0c8a0_k {
    unsigned char _pad_0[0x2];
    unsigned short nodeIndex;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0c8a0_k) == 0x4, "Struct_140c0c8a0_k layout");
}

namespace {
// Struct_140c0c8a0_item: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c0c8a0_item {
    unsigned char _pad_0[0xC];
    unsigned char collidableHandle;  // 0C  src: GUESS (low)
    unsigned char _pad_D[0x7];
    unsigned int packedMin;                 // 14  src: GUESS (medium)
    unsigned int packedMax;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x8];
    unsigned char nextCollidableHandle;  // 24  src: GUESS (low)
    unsigned char _pad_25[0x3B];
};
static_assert(sizeof(Struct_140c0c8a0_item) == 0x60, "Struct_140c0c8a0_item layout");
}

namespace {
// Struct_140c0dd00_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c0dd00_a2 {
    unsigned char _pad_0[0x30];
    void* axes;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0dd00_a2) == 0x38, "Struct_140c0dd00_a2 layout");
}

namespace {
// Struct_140c0dd00_axes: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c0dd00_axes {
    unsigned char _pad_0[0x8];
    int endpointCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c0dd00_axes) == 0x10, "Struct_140c0dd00_axes layout");
}

namespace {
// Struct_140c10200_a1: the part of an object this function uses; src: SHAPE (a view, used as hkp3AxisSweep by the code it comes from or goes to, field names from there)
struct Struct_140c10200_a1 {
    unsigned char _pad_0[0x30];
    unsigned char aabb[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char aabb_max[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char offsetLow[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char offsetHigh[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char scale[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char offsetLow32bit[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char offsetHigh32bit[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char scale32bit[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c10200_a1) == 0xA8, "Struct_140c10200_a1 layout");
}

namespace {
// Struct_140c11660_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c11660_a4 {
    unsigned char _pad_0[0x8];
    unsigned short minIndex;               // 08  src: GUESS (medium)
    unsigned short maxIndex;               // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c11660_a4) == 0xC, "Struct_140c11660_a4 layout");
}

namespace {
// Struct_140c12550_self: the part of an object this function uses; src: SHAPE (a view, used as hkp3AxisSweep by the code it comes from or goes to, field names from there)
struct Struct_140c12550_self {
    unsigned char _pad_0[0x80];
    unsigned char offsetLow32bit[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char offsetHigh32bit[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c12550_self) == 0x98, "Struct_140c12550_self layout");
}

namespace {
// Struct_140c0bf00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0bf00_node {
    unsigned char _pad_0[0x10];
    int handle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0bf00_node) == 0x14, "Struct_140c0bf00_node layout");
}

namespace {
// Struct_140c10f90_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f90_v10 {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned short index;               // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_140c10f90_v10) == 0x4, "Struct_140c10f90_v10 layout");
}

namespace {
// Struct_140c10f90_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f90_v14 {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned short index;               // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_140c10f90_v14) == 0x4, "Struct_140c10f90_v14 layout");
}

namespace {
// Struct_140c10f90_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f90_v18 {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned short index;               // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_140c10f90_v18) == 0x4, "Struct_140c10f90_v18 layout");
}

namespace {
// Struct_140c10f90_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f90_v22 {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned short index;               // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_140c10f90_v22) == 0x4, "Struct_140c10f90_v22 layout");
}

namespace {
// Struct_140c10f90_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f90_v26 {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned short index;               // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_140c10f90_v26) == 0x4, "Struct_140c10f90_v26 layout");
}

namespace {
// Struct_140c10f90_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f90_v6 {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned short index;               // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_140c10f90_v6) == 0x4, "Struct_140c10f90_v6 layout");
}

namespace {
// Struct_140c0bf00_ax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0bf00_ax {
    unsigned char _pad_0[0x8];
    int endPointCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0bf00_ax) == 0xC, "Struct_140c0bf00_ax layout");
}

namespace {
// Struct_140c0bf00_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0bf00_e {
    unsigned char _pad_0[0x8];
    void* overlapNodes;                        // 08  src: GUESS (medium)
    int overlapCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c0bf00_e) == 0x18, "Struct_140c0bf00_e layout");
}

namespace {
// Struct_140c0c8a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0c8a0_node {
    unsigned char _pad_0[0x8];
    unsigned short minIndex;               // 08  src: GUESS (medium)
    unsigned short maxIndex;               // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0c8a0_node) == 0xC, "Struct_140c0c8a0_node layout");
}

namespace {
// Struct_140c0ed20_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0ed20_item {
    unsigned char _pad_0[0x24];
    int index;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140c0ed20_item) == 0x28, "Struct_140c0ed20_item layout");
}

namespace {
// Struct_140c11660_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c11660_v20 {
    unsigned char _pad_0[0x8];
    unsigned short minIndex;               // 08  src: GUESS (medium)
    unsigned short maxIndex;               // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c11660_v20) == 0xC, "Struct_140c11660_v20 layout");
}
extern "C" char DAT_1420bce00[];
extern "C" void hkAlgorithm_quickSortRecursive_SortKey(void* arr, int lo, int hi, unsigned char cmp);  // 140c12280
extern "C" void sub_140c10f90(char* self, int index);
namespace {
__forceinline char* HkAlloc(int* bytesInOut) {
    return ((char* (*)(char*, int*))(*(void***)hkContainerTempAllocator_s_alloc)[0x18 / 8])(hkContainerTempAllocator_s_alloc, bytesInOut);
}
__forceinline void HkFree(void* p, int bytes) {
    ((void (*)(char*, void*, int))(*(void***)hkContainerTempAllocator_s_alloc)[0x20 / 8])(hkContainerTempAllocator_s_alloc, p, bytes);
}
struct Node {
    unsigned long long q[3];
};
}
extern "C" __m128 DAT_1420c6f10;
extern "C" __m128 DAT_1420c6f40;
extern "C" long long hkContainerTempAllocator_Allocator_bufAlloc(long long a1, long long reqNumBytesInOut);  // 140aa3b00
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" uintptr_t hkp3AxisSweep_LowerBoundEndpoint(void* context, uintptr_t begin, uintptr_t end, unsigned int key);  // 140c10c60
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141829400;
extern "C" float DAT_141b5be28;
struct Lifo {
    void* pad0[2];
    int32_t slabSize;
    int32_t pad1;
    uint8_t* cur;
    uint8_t* end;
    void* firstNonLifo;
};
namespace {
struct LocalArray {
    void** m_data;
    int32_t m_size;
    uint32_t m_capacityAndFlags;
    void** m_localData;
    int32_t m_initialCapacity;
    int32_t m_pad;
};
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkp3AxisSweep_calcAabbCacheInternal(void* self, void* nodes, void* out);  // 140c0eeb0
extern "C" uint32_t DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141a10040[];
extern "C" char DAT_141a10050[];
// 1.0f
namespace {
__forceinline __m128 clear_w(__m128 v, __m128 zero) {
    return _mm_shuffle_ps(v, _mm_unpackhi_ps(v, zero), 0xc4);
}
}
extern "C" void hkp3AxisSweep_dtor_07d00(void* p);  // 140c07d00
extern "C" void crt_global_delete();  // 141177a80
namespace {
struct BoxEntry {
    uint16_t w[12];
};
}

// sub_140c0bf00  name: hkp3AxisSweep::defragment  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xd of hkpBroadPhase; Havok's name for it; CommonLib: Defragment)
// Re-orders the node array (+0xb0, count +0xb8, 0x18 bytes each) by the 16-bit key at node+8 (node 0 stays
// first), then renumbers everything that refers to a node index: the node handles (node+0x10: a pointer whose
// target gets the index, or with bit 0 set an offset into the marker table +0xf8), the marker overlap lists
// (+0xf8 / count +0xf0: u16 list at +8, count +0x10), the end points of the three axes (+0xc0 + 0x10 * axis,
// node id at +2 of each 4-byte end point) and last sub_140c10f90(this, i) for every node but 0.
void hkp3AxisSweep::defragment() {
    SKD_FN(140c0bf00);
    int n = this->nodes.size;
    int reqNodes;  // rsp+0x60
    int reqSort;  // rsp+0x68
    int reqMap;  // rsp+0x70

    Node* nodes;
    int capNodes = n;
    if (n != 0) {
        reqNodes = n * 0x18;
        nodes = (Node*)HkAlloc(&reqNodes);
        capNodes = reqNodes / 0x18;
    } else {
        nodes = 0;
    }
    if (capNodes == 0)
        capNodes = (int)0x80000000;

    unsigned short* sort;  // {u16 key; u16 node index}
    int capSort = n;
    if (n != 0) {
        reqSort = n * 4;
        sort = (unsigned short*)HkAlloc(&reqSort);
        capSort = reqSort / 4;
    } else {
        sort = 0;
    }
    if (capSort == 0)
        capSort = (int)0x80000000;

    unsigned* map;  // old node index -> new node index
    int capMap = n;
    if (n != 0) {
        reqMap = n * 4;
        map = (unsigned*)HkAlloc(&reqMap);
        capMap = reqMap / 4;
    } else {
        map = 0;
    }
    if (capMap == 0)
        capMap = (int)0x80000000;

    for (int i = 0; i < this->nodes.size; ++i) {
        nodes[i] = ((Node*)this->nodes.data)[i];
        unsigned short key = ((Struct_140c0bf00_data_el*)this->nodes.data)[(long long)i].sortKey;
        sort[(long long)i * 2 + 1] = (unsigned short)i;
        sort[(long long)i * 2] = key;
    }
    if (n - 1 > 1)
        hkAlgorithm_quickSortRecursive_SortKey(sort + 2, 0, n - 2, (unsigned char)reqNodes);  // 4th: empty comparator by value (stale byte)

    for (int i = 0; i < this->nodes.size; ++i) {
        unsigned long long old = sort[(long long)i * 2 + 1];
        map[old] = (unsigned)i;
        ((Node*)this->nodes.data)[i] = nodes[old];
    }

    for (int k = 1; k < this->nodes.size; ++k) {
        Struct_140c0bf00_node* node = (Struct_140c0bf00_node*)((char*)((Struct_140c0bf00_data_el*)this->nodes.data)[(long long)k].unk00);
        long long h = node->handle;
        if ((h & 1) == 0)
            **(int**)&node->handle = k;
        else
            *(unsigned short*)((char*)this->markers + (h & ~1LL)) = (unsigned short)k;
    }

    for (int j = 0; j < this->numMarkers; ++j) {
        Struct_140c0bf00_e* e = &((Struct_140c0bf00_e*)this->markers)[(long long)j];
        long long t = (long long)(e->overlapCount - 1);
        if (t >= 0) {
            do {
                unsigned short* p = (unsigned short*)e->overlapNodes + t;
                --t;
                *p = (unsigned short)map[*p];
            } while (t >= 0);
        }
    }

    for (int axis = 0; axis < 3; ++axis) {
        Struct_140c0bf00_ax* ax = (Struct_140c0bf00_ax*)&((Struct_140c0bf00_axis_el*)(&this->axis[0]))[axis];  // {end points +0, count +8}
        unsigned short* p = (unsigned short*)(*(char**)ax + 2);
        for (int i = 0; i < ax->endPointCount; ++i, p += 2)
            *p = (unsigned short)map[*p];
    }

    for (int k = 1; k < this->nodes.size; ++k)
        ::sub_140c10f90((char*)this, k);

    if (capMap >= 0)
        HkFree(map, (capMap & 0x3fffffff) << 2);
    if (capSort >= 0)
        HkFree(sort, (capSort & 0x3fffffff) << 2);
    if (capNodes >= 0)
        HkFree(nodes, (capNodes & 0x3fffffff) * 0x18);
}

// sub_140c0c8a0  name: hkp3AxisSweep::querySingleAabbWithCollector  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x14 of hkpBroadPhase; Havok's name for it; CommonLib: QuerySingleAabbWithCollector)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140c0c8a0: broadphase 3-axis sweep-and-prune AABB query
void hkp3AxisSweep::querySingleAabbWithCollector(void* a2__p, void* collector /* src: GUESS (high) */) {
    SKD_FN(140c0c8a0);
    __m128* self = (__m128*)this;
    __m128* bounds = (__m128*)a2__p;
    int count = self[11].m128_i32[2];
    int words = (count >> 5) + 8;
    uint32_t* bitset;
    if (words == 0) {
        bitset = nullptr;
    } else {
        int allocBytes = words * 4;
        void* allocObj = &(*(void**)&hkContainerTempAllocator_s_alloc);
        bitset = (uint32_t*)(uintptr_t)((hkMemoryAllocator*)allocObj)->bufAlloc(&allocBytes);
        words = allocBytes / 4;
    }

    int capFlags = 0x80000000;
    if (words != 0)
        capFlags = words;

    int qwords = count >> 7;
    __m128 zero = _mm_setzero_ps();
    for (__m128* p = (__m128*)bitset; qwords >= 0; --qwords) {
        __m128* cur = p++;
        *cur = zero;
    }

    __m128 vMin = _mm_add_ps(
        _mm_max_ps(
            _mm_min_ps(_mm_mul_ps(_mm_add_ps(self[5], bounds[0]), self[7]), hkp3AxisSweep_MaxVal),
            zero),
        g_hkp3AxisSweep_vector);

    uint32_t min0 = (uint32_t)_mm_cvtsi128_si32(_mm_castps_si128(vMin)) >> 7;
    uint32_t min1 = (uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(_mm_castps_si128(vMin), 4)) >> 7;
    uint32_t min2 = (uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(_mm_castps_si128(vMin), 8)) >> 7;

    union {
        struct {
            uint16_t lo;
            uint16_t hi;
        };
        uint32_t dw;
    } bMin, bMax;

    bMin.lo = (uint16_t)min0;
    bMax.lo = (uint16_t)min2;
    bMin.hi = (uint16_t)min1;

    uint32_t yMin = (uint16_t)min1 & 0xFFFE;
    int xMin = bMin.dw & 0xFFFE;
    uint32_t zMin = bMax.dw & 0xFFFE;

    __m128 vMax = _mm_add_ps(
        _mm_max_ps(
            _mm_min_ps(_mm_mul_ps(_mm_add_ps(self[6], bounds[1]), self[7]), hkp3AxisSweep_MaxVal),
            zero),
        g_hkp3AxisSweep_vector);

    uint32_t max0 = (uint32_t)_mm_cvtsi128_si32(_mm_castps_si128(vMax)) >> 7;
    uint32_t max1 = (uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(_mm_castps_si128(vMax), 4)) >> 7;
    uint32_t max2 = (uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(_mm_castps_si128(vMax), 8)) >> 7;

    uint32_t xMax = (uint16_t)max0 | 1;
    uint32_t yMax = (uint16_t)max1 | 1;
    uint32_t zMax = (uint16_t)max2 | 1;

    uint16_t* axisX = (uint16_t*)(self[12].m128_u64[0] + 4);
    if (self[15].m128_i32[0] != 0) {
        int idx = xMin >> (16 - self[15].m128_i32[1]);
        if (idx > 0) {
            uint16_t* cell = (uint16_t*)&((Struct_140c0c8a0_m128_u64_el*)self[15].m128_u64[1])[(idx - 1)];
            int c0 = *cell;
            bitset[c0 >> 5] ^= (1 << (c0 & 0x1F));
            int n = *((int*)cell + 4) - 1;
            for (uint16_t* p = *((uint16_t**)cell + 1); n >= 0; --n) {
                int v = *p++;
                bitset[v >> 5] ^= (1 << (v & 0x1F));
            }
            Struct_140c0c8a0_node* node = (Struct_140c0c8a0_node*)&((Struct_140c0c8a0_m128_u64_el_b*)self[11].m128_u64[0])[(*cell)];
            uintptr_t base = self[12].m128_u64[0];
            uintptr_t end = base + 4LL * (node->maxIndex);
            for (Struct_140c0c8a0_k* k = &((Struct_140c0c8a0_k*)base)[(node->minIndex + 1)]; (uintptr_t)k < end; ++k) {
                if ((*(uint8_t*)k & 1) == 0) {
                    int v = *(uint16_t*)&k->nodeIndex;
                    bitset[v >> 5] &= ~(1 << (v & 0x1F));
                }
            }
            axisX = (uint16_t*)&((Struct_140c0c8a0_m128_u64_el_c*)self[12].m128_u64[0])[(node->minIndex + 1)];
        }
    }

    while (*axisX < (uint32_t)xMin) {
        int v = axisX[1];
        axisX += 2;
        bitset[v >> 5] ^= (1 << (v & 0x1F));
    }

    for (uint32_t m = *axisX; m < xMax; axisX += 2) {
        if ((m & 1) == 0) {
            int v = axisX[1];
            bitset[v >> 5] ^= (1 << (v & 0x1F));
        }
        m = axisX[2];
    }

    uintptr_t yBase = self[13].m128_u64[0];
    intptr_t ySize = 4LL * self[13].m128_i32[2];
    bMin.lo = (uint16_t)((intptr_t)(hkp3AxisSweep_LowerBoundEndpoint(&self[13], yBase + 4, yBase + ySize - 8, (uint16_t)yMin) - yBase) >> 2);
    uintptr_t yEndRes = hkp3AxisSweep_LowerBoundEndpoint(&self[13], yBase + 4, yBase + ySize - 8, (uint16_t)yMax);
    bMax.lo = (uint16_t)((intptr_t)(yEndRes - 4 - yBase) >> 2);

    uintptr_t zBase = self[14].m128_u64[0];
    intptr_t zSize = 4LL * self[14].m128_i32[2];
    bMin.hi = (uint16_t)((intptr_t)(hkp3AxisSweep_LowerBoundEndpoint(&self[14], zBase + 4, zBase + zSize - 8, (uint16_t)zMin) - zBase) >> 2);
    uintptr_t zEndRes = hkp3AxisSweep_LowerBoundEndpoint(&self[14], zBase + 4, zBase + zSize - 8, (uint16_t)zMax);
    bMax.hi = (uint16_t)((intptr_t)(zEndRes - 4 - zBase) >> 2);

    uintptr_t objBase = self[11].m128_u64[0];
    uint32_t* pWord = bitset;
    uint32_t* pEnd = bitset + (((intptr_t)self[11].m128_i32[2] >> 5) + 1);

    if (pWord < pEnd) {
        uint32_t maxPacked = bMax.dw;
        uint32_t minPacked = bMin.dw;
        uintptr_t curBlock = objBase + 0x34;
        do {
            uint32_t mask = *pWord;
            if (mask != 0) {
                Struct_140c0c8a0_item* item = (Struct_140c0c8a0_item*)curBlock;
                do {
                    if ((mask & 0xF) != 0) {
                        if ((mask & 1) != 0 && (((*(uint32_t*)((uintptr_t)item - 0x30) - minPacked) | (maxPacked - *(uint32_t*)((uintptr_t)item - 0x34))) & 0x80008000) == 0 && (*(uint8_t*)((uintptr_t)item - 0x24) & 1) == 0) {
                            (*(void(__fastcall**)(void*, uintptr_t, uint64_t))(*(uintptr_t*)collector + 8))(collector, *(uintptr_t*)((uintptr_t)item - 0x24), 0);
                        }
                        if ((mask & 2) != 0 && (((*(uint32_t*)((uintptr_t)item - 0x18) - minPacked) | (maxPacked - *(uint32_t*)((uintptr_t)item - 0x1C))) & 0x80008000) == 0 && (*(uint8_t*)((uintptr_t)item - 0xC) & 1) == 0) {
                            (*(void(__fastcall**)(void*, uintptr_t, uint64_t))(*(uintptr_t*)collector + 8))(collector, *(uintptr_t*)((uintptr_t)item - 0xC), 0);
                        }
                        if ((mask & 4) != 0 && (((*(uint32_t*)(item)-minPacked) | (maxPacked - *(uint32_t*)((uintptr_t)item - 0x4))) & 0x80008000) == 0 && (*(uint8_t*)&item->collidableHandle & 1) == 0) {
                            (*(void(__fastcall**)(void*, uintptr_t, uint64_t))(*(uintptr_t*)collector + 8))(collector, *(uintptr_t*)&item->collidableHandle, 0);
                        }
                        if ((mask & 8) != 0 && (((*(uint32_t*)&item->packedMax - minPacked) | (maxPacked - *(uint32_t*)&item->packedMin)) & 0x80008000) == 0 && (*(uint8_t*)&item->nextCollidableHandle & 1) == 0) {
                            (*(void(__fastcall**)(void*, uintptr_t, uint64_t))(*(uintptr_t*)collector + 8))(collector, *(uintptr_t*)&item->nextCollidableHandle, 0);
                        }
                    }
                    ++item;
                    mask >>= 4;
                } while (mask != 0);
            }
            curBlock += 0x300;
            ++pWord;
        } while (pWord < pEnd);
    }

    if (capFlags >= 0) {
        void* allocObj = &(*(void**)&hkContainerTempAllocator_s_alloc);
        ((hkMemoryAllocator*)allocObj)->bufFree(bitset, (uint32_t)((capFlags & 0x3FFFFFFF) << 2));
    }
}

// sub_140c0dd00  name: hkp3AxisSweep::castAabb  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1d of hkpBroadPhase; Havok's name for it; CommonLib: CastAabb)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c0dd00: hkp3AxisSweep broadphase cast query (quantise AABB, mark overlaps per axis in a byte
// bitfield, report full overlaps, then walk the three sorted endpoint lists along the cast). Checked vs asm.
void hkp3AxisSweep::castAabb(void* a2__p, void* collector /* src: GUESS (medium) */) {
    SKD_FN(140c0dd00);
    __m128* bounds = (__m128*)a2__p;
    __m128 origin = bounds[0];
    __m128 ext = bounds[2];
    __m128 v_min = _mm_sub_ps(origin, ext);
    __m128 v_max = _mm_add_ps(origin, ext);

    __m128 offset = ((__m128*)this)[5];
    __m128 scale = ((__m128*)this)[7];
    __m128 zero = _mm_setzero_ps();
    __m128 max_val = hkp3AxisSweep_MaxVal;
    __m128 magic = g_hkp3AxisSweep_vector;

    __m128 q_min_f = _mm_add_ps(_mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(v_min, offset), scale), max_val), zero), magic);
    __m128 q_max_f = _mm_add_ps(_mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(v_max, offset), scale), max_val), zero), magic);

    __m128i q_min_i = _mm_castps_si128(q_min_f);
    __m128i q_max_i = _mm_castps_si128(q_max_f);

    uint32_t min_q[4];
    uint32_t max_q[4];

    min_q[0] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(q_min_i) >> 7);
    min_q[1] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(q_min_i, 4)) >> 7);
    min_q[2] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(q_min_i, 8)) >> 7);
    min_q[3] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(q_min_i, 12)) >> 7);

    max_q[0] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(q_max_i) >> 7);
    max_q[1] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(q_max_i, 4)) >> 7);
    max_q[2] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(q_max_i, 8)) >> 7);
    max_q[3] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(q_max_i, 12)) >> 7);

    int32_t raw_size = ((hkp3AxisSweep*)((__m128*)this))->nodes.size;
    int32_t alloc_size = raw_size + 16;
    uint8_t* bitfield = nullptr;
    if (alloc_size != 0) {
        int32_t req = alloc_size;
        void* alloc_obj = &(*(void**)&hkContainerTempAllocator_s_alloc);
        void** vtbl = *(void***)alloc_obj;
        bitfield = ((uint8_t*(__fastcall*)(void*, int32_t*))vtbl[3])(alloc_obj, &req);
        alloc_size = req;
    }

    int32_t saved_cap = alloc_size ? alloc_size : (int32_t)0x80000000;
    int32_t num_owords = raw_size >> 4;
    __m128* zptr = (__m128*)bitfield;
    while (num_owords >= 0) {
        *zptr++ = zero;
        --num_owords;
    }

    Struct_140c0dd00_axes* axes = (Struct_140c0dd00_axes*)*(uint8_t**)&((Struct_140c0dd00_a2*)bounds)->axes;
    if (!axes) {
        axes = (Struct_140c0dd00_axes*)((uint8_t*)((__m128*)this) + 0xC0);
    }

    uint16_t* ptr_low[3];
    uint16_t* ptr_high[3];
    uint8_t bit = 1;

    for (int i = 0; i < 3; ++i) {
        int64_t count = *(int32_t*)&axes->endpointCount;
        uint16_t* base = *(uint16_t**)axes;
        uint32_t qmin = min_q[i];
        uint32_t qmax = max_q[i];

        if (qmin < base[2 * (count >> 1)]) {
            uint16_t* end4 = base + 2 * (count - 4);
            uint16_t* k = base + 2;
            while (k < end4) {
                if (k[6] > qmin)
                    break;
                bitfield[k[1]] ^= bit;
                bitfield[k[3]] ^= bit;
                bitfield[k[5]] ^= bit;
                uint16_t idx = k[7];
                k += 8;
                bitfield[idx] ^= bit;
            }
            while (*k <= qmin) {
                uint16_t idx = k[1];
                k += 2;
                bitfield[idx] ^= bit;
            }
            ptr_low[i] = k;
            while (*k <= qmax) {
                uint16_t idx = k[1];
                uint8_t m = ((*(uint8_t*)k & 1) - 1) & bit;
                k += 2;
                bitfield[idx] ^= m;
            }
            ptr_high[i] = k;
        } else {
            uint16_t* start4 = base + 8;
            uint16_t* k = base + 2 * (count - 2);
            while (k >= start4) {
                if (*(k - 6) <= qmax)
                    break;
                bitfield[k[1]] ^= bit;
                bitfield[*(k - 1)] ^= bit;
                bitfield[*(k - 3)] ^= bit;
                uint16_t idx = *(k - 5);
                k -= 8;
                bitfield[idx] ^= bit;
            }
            while (*k > qmax) {
                uint16_t idx = k[1];
                k -= 2;
                bitfield[idx] ^= bit;
            }
            ptr_high[i] = k + 2;
            while (*k > qmin) {
                uint16_t idx = k[1];
                uint8_t m = (uint8_t)(-(int8_t)(*(uint8_t*)k & 1)) & bit;
                k -= 2;
                bitfield[idx] ^= m;
            }
            ptr_low[i] = k + 2;
        }

        bit += bit;
        ++axes;
    }

    float min_frac = kFloat_1_copy10;
    uint8_t* scan_end = bitfield + 4 * (((int64_t)raw_size >> 2) + 1);
    uint8_t* scan_ptr = bitfield;
    if (bitfield < scan_end) {
        uint64_t* nodes = (uint64_t*)(*(uint8_t**)&((hkp3AxisSweep*)((__m128*)this))->nodes.data + 0x28);
        typedef float(__fastcall * CallbackFn)(void*, uint64_t, uint64_t);
        do {
            if (((*(uint32_t*)scan_ptr + 0x01010101u) & 0x08080808u) != 0) {
                if (scan_ptr[0] == 7 && (nodes[-3] & 1) == 0) {
                    float f = (*(CallbackFn**)collector)[1](collector, nodes[-3], 0);
                    min_frac = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(f), _mm_set_ss(min_frac)));
                }
                if (scan_ptr[1] == 7 && (nodes[0] & 1) == 0) {
                    float f = (*(CallbackFn**)collector)[1](collector, nodes[0], 0);
                    min_frac = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(f), _mm_set_ss(min_frac)));
                }
                if (scan_ptr[2] == 7 && (nodes[3] & 1) == 0) {
                    float f = (*(CallbackFn**)collector)[1](collector, nodes[3], 0);
                    min_frac = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(f), _mm_set_ss(min_frac)));
                }
                if (scan_ptr[3] == 7 && (nodes[6] & 1) == 0) {
                    float f = (*(CallbackFn**)collector)[1](collector, nodes[6], 0);
                    min_frac = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(f), _mm_set_ss(min_frac)));
                }
            }
            nodes += 12;
            scan_ptr += 4;
        } while (scan_ptr < scan_end);
    }

    __m128 delta = _mm_sub_ps(bounds[1], bounds[0]);
    float delta_f[4];
    float vmin_f[4];
    float vmax_f[4];
    float p1_f[4];
    _mm_storeu_ps(delta_f, delta);
    _mm_storeu_ps(vmin_f, v_min);
    _mm_storeu_ps(vmax_f, v_max);
    _mm_storeu_ps(p1_f, bounds[1]);

    float* scale_f = (float*)&((__m128*)this)[7];
    float* offset_f = (float*)&((__m128*)this)[5];
    float base_bias = ((hkp3AxisSweep*)((__m128*)this))->intToFloatFloorCorrection;
    float eps = kFloat_1p192093em7;
    __m128 abs_mask = kMask_AllA;

    int64_t step[3];
    uint32_t xor_enter[4];
    uint32_t xor_exit[4];
    float inv_vel[4];
    float sub_enter[4];
    float sub_exit[4];

    for (int i = 0; i < 3; ++i) {
        float s = scale_f[i];
        float v = s * delta_f[i];
        float abs_v = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v), abs_mask));
        if (v > 0.0f) {
            step[i] = 4;
            xor_exit[i] = 0;
            xor_enter[i] = 1;
        } else {
            float tmp_f = vmin_f[i];
            vmin_f[i] = vmax_f[i];
            vmax_f[i] = tmp_f;

            uint32_t tmp_q = min_q[i];
            min_q[i] = max_q[i];
            max_q[i] = tmp_q;

            uint16_t* pl = ptr_low[i];
            uint16_t* ph = ptr_high[i];
            ptr_low[i] = ph - 2;
            ptr_high[i] = pl - 2;

            step[i] = -4;
            xor_exit[i] = 1;
            xor_enter[i] = 0;
        }

        float off = offset_f[i];
        float b1 = (off + vmin_f[i]) * s;
        float b2 = (off + p1_f[i]) * s;
        if (abs_v < b1 * eps || abs_v < b2 * eps) {
            inv_vel[i] = 0.0f;
            sub_exit[i] = -2.0f;
            sub_enter[i] = -2.0f;
        } else {
            float b3 = (off + vmax_f[i]) * s;
            float iv = kFloat_1_copy10 / v;
            inv_vel[i] = iv;
            sub_exit[i] = (b1 - base_bias) * iv;
            sub_enter[i] = (b3 - base_bias) * iv;
        }
    }

    uint16_t* cur_exit[3] = {ptr_low[0], ptr_low[1], ptr_low[2]};
    uint16_t* cur_enter[3] = {ptr_high[0], ptr_high[1], ptr_high[2]};

    float t_exit[3];
    float t_enter[3];

    t_exit[0] = (float)(*cur_exit[0]) * inv_vel[0] - sub_exit[0];
    t_exit[1] = (float)(*cur_exit[1]) * inv_vel[1] - sub_exit[1];
    t_exit[2] = (float)(*cur_exit[2]) * inv_vel[2] - sub_exit[2];

    t_enter[0] = (float)(*cur_enter[0]) * inv_vel[0] - sub_enter[0];
    t_enter[1] = (float)(*cur_enter[1]) * inv_vel[1] - sub_enter[1];
    t_enter[2] = (float)(*cur_enter[2]) * inv_vel[2] - sub_enter[2];

    bitfield[0] = 8;

    int min_exit_axis;
    if (t_exit[0] < t_exit[1]) {
        min_exit_axis = (t_exit[0] < t_exit[2]) ? 0 : 2;
    } else {
        min_exit_axis = (t_exit[1] < t_exit[2]) ? 1 : 2;
    }

    int min_enter_axis;
    if (t_enter[0] < t_enter[1]) {
        min_enter_axis = (t_enter[0] < t_enter[2]) ? 0 : 2;
    } else {
        min_enter_axis = (t_enter[1] < t_enter[2]) ? 1 : 2;
    }

    typedef float(__fastcall * CallbackFn)(void*, uint64_t, uint64_t);

    for (;;) {
        float te_in = t_enter[min_enter_axis];
        float te_out = t_exit[min_exit_axis];

        if (te_in < te_out) {
            if (te_in > min_frac)
                break;

            for (;;) {
                uint16_t* p = cur_enter[min_enter_axis];
                uint16_t val = p[0];
                uint16_t idx = p[1];
                uint32_t m = ((val & 1) ^ xor_enter[min_enter_axis]) << min_enter_axis;
                bitfield[idx] ^= (uint8_t)m;
                if (bitfield[idx] >= 7) {
                    if (idx == 0) {
                        t_enter[min_enter_axis] = 2.0f;
                        if (t_enter[0] < t_enter[1]) {
                            min_enter_axis = (t_enter[0] < t_enter[2]) ? 0 : 2;
                        } else {
                            min_enter_axis = (t_enter[1] < t_enter[2]) ? 1 : 2;
                        }
                        break;
                    }
                    if (m != 0) {
                        uint8_t* node_base = *(uint8_t**)&((hkp3AxisSweep*)((__m128*)this))->nodes.data;
                        uint64_t node_val = *(uint64_t*)&((Struct_140c0dd00_node_base_el*)node_base)[(uint64_t)idx].broadPhaseHandle;
                        if ((node_val & 1) == 0) {
                            float f = (*(CallbackFn**)collector)[1](collector, node_val, 0);
                            min_frac = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(f), _mm_set_ss(min_frac)));
                        }
                    }
                }
                uint16_t* next_p = (uint16_t*)((char*)p + step[min_enter_axis]);
                cur_enter[min_enter_axis] = next_p;
                if (val != *next_p) {
                    t_enter[min_enter_axis] = (float)(*next_p) * inv_vel[min_enter_axis] - sub_enter[min_enter_axis];
                    if (t_enter[0] < t_enter[1]) {
                        min_enter_axis = (t_enter[0] < t_enter[2]) ? 0 : 2;
                    } else {
                        min_enter_axis = (t_enter[1] < t_enter[2]) ? 1 : 2;
                    }
                    break;
                }
            }
        } else {
            if (te_out > min_frac)
                break;

            uint8_t x_out = (uint8_t)xor_exit[min_exit_axis];
            for (;;) {
                uint16_t* p = cur_exit[min_exit_axis];
                uint16_t idx = p[1];
                uint8_t m = (uint8_t)(((*(uint8_t*)p & 1) ^ x_out) << min_exit_axis);
                bitfield[idx] ^= m;
                if (bitfield[idx] > 8) {
                    t_exit[min_exit_axis] = 2.0f;
                    if (t_exit[0] < t_exit[1]) {
                        min_exit_axis = (t_exit[0] < t_exit[2]) ? 0 : 2;
                    } else {
                        min_exit_axis = (t_exit[1] < t_exit[2]) ? 1 : 2;
                    }
                    break;
                }
                uint16_t val = p[0];
                uint16_t* next_p = (uint16_t*)((char*)p + step[min_exit_axis]);
                cur_exit[min_exit_axis] = next_p;
                if (val != *next_p) {
                    t_exit[min_exit_axis] = (float)(*next_p) * inv_vel[min_exit_axis] - sub_exit[min_exit_axis];
                    if (t_exit[0] < t_exit[1]) {
                        min_exit_axis = (t_exit[0] < t_exit[2]) ? 0 : 2;
                    } else {
                        min_exit_axis = (t_exit[1] < t_exit[2]) ? 1 : 2;
                    }
                    break;
                }
            }
        }
    }

    if (saved_cap >= 0) {
        void* alloc_obj = &(*(void**)&hkContainerTempAllocator_s_alloc);
        void** vtbl = *(void***)alloc_obj;
        ((void(__fastcall*)(void*, uint8_t*, uint32_t))vtbl[4])(alloc_obj, bitfield, (uint32_t)(saved_cap & 0x3FFFFFFF));
    }
}

// sub_140c0ed20  name: hkp3AxisSweep::calcAabbCache  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1b of hkpBroadPhase; Havok's name for it; CommonLib: CalcAabbCache1)
// Builds a temporary LIFO array of pointers from a1+0xB0, calls sub_140c0eeb0, and frees it.
void hkp3AxisSweep::calcAabbCache(void* axes /* src: GUESS (medium) */, void* output /* src: GUESS (medium) */) {
    SKD_FN(140c0ed20);
    int32_t count = *(int32_t*)&((Struct_140c0dd00_axes*)axes)->endpointCount;
    LocalArray arr;
    arr.m_size = 0;
    arr.m_initialCapacity = count;

    void** buf;
    if (count != 0) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t allocBytes = (count * 8 + 0x7F) & ~0x7F;
        uint8_t* cur = lifo->cur;
        uint8_t* next = cur + (int64_t)allocBytes;
        if (allocBytes <= lifo->slabSize && next <= lifo->end) {
            lifo->cur = next;
            buf = (void**)cur;
            arr.m_data = buf;
        } else {
            buf = (void**)hkLifoAllocator_allocateFromNewSlab(lifo, allocBytes);
            arr.m_data = buf;
        }
    } else {
        buf = nullptr;
        arr.m_data = nullptr;
    }

    uint32_t capFlags = (uint32_t)count | 0x80000000U;
    arr.m_localData = buf;
    arr.m_capacityAndFlags = capFlags;

    int32_t i = 0;
    if (*(int32_t*)&((Struct_140c0dd00_axes*)axes)->endpointCount > 0) {
        int64_t off = 0;
        do {
            Struct_140c0ed20_item* item = (Struct_140c0ed20_item*)*(char**)(*(char**)axes + off);
            off += 8;
            int64_t idx = item->index;
            char* base = (char*)this->nodes.data;
            void* ptr = (char*)&((Struct_140c0ed20_base_el*)base)[idx];
            int64_t curIdx = i++;
            arr.m_size = i;
            buf[curIdx] = ptr;
        } while (i < *(int32_t*)&((Struct_140c0dd00_axes*)axes)->endpointCount);
    }

    hkp3AxisSweep_calcAabbCacheInternal(this, &arr, output);

    int32_t freeBytes = (count * 8 + 0x7F) & ~0x7F;
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t alignedBytes = (freeBytes + 0xF) & ~0xF;
    if (freeBytes <= lifo->slabSize &&
        (uint8_t*)buf + (int64_t)alignedBytes == lifo->cur &&
        lifo->firstNonLifo != buf) {
        lifo->cur = (uint8_t*)buf;
    } else {
        hkLifoAllocator_slowBlockFree(lifo, buf, alignedBytes);
    }

    if ((int32_t)capFlags >= 0) {
        typedef void (*FreeFn)(void*, void*, uint32_t);
        void** mem = &hkContainerHeapAllocator_s_alloc;
        FreeFn fn = *(FreeFn*)&((Struct_140c0ed20_mem*)(*mem))->unk20[0];
        fn(mem, buf, (capFlags & 0x3FFFFFFFU) << 3);
    }
}

// sub_140c10200  name: hkp3AxisSweep::set32BitOffsetAndScale  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1e of hkpBroadPhase; Havok's name for it; CommonLib: Set32BitOffsetAndScale)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140c10200: hkp3AxisSweep::set32BitOffsetAndScale(offsetLow, offsetHigh, scale): stores the three vectors at
// +0x80/+0x90/+0xa0, then the quantisation offsets (+0x50 = low, +0x60 = low + k*span) and the per-axis scale
// (+0x70 = c / span), each with w cleared.
void hkp3AxisSweep::set32BitOffsetAndScale(void* offLow__p, void* offHigh__p, void* scale__p) {
    SKD_FN(140c10200);
    Struct_140c10200_a1* self = (Struct_140c10200_a1*)this;
    const __m128* offLow = (const __m128*)offLow__p;
    const __m128* offHigh = (const __m128*)offHigh__p;
    const __m128* scale = (const __m128*)scale__p;
    float one = kFloat_1_copy10;
    __m128 span = _mm_sub_ps(*(__m128*)self->aabb_max, *(__m128*)self->aabb);
    *(__m128*)self->offsetLow32bit = *offLow;
    *(__m128*)self->offsetHigh32bit = *offHigh;
    *(__m128*)self->scale32bit = *scale;
    __m128 lo = *offLow;
    *(__m128*)self->offsetLow = lo;
    *(__m128*)self->offsetHigh = _mm_add_ps(_mm_mul_ps(_mm_loadu_ps((const float*)kVec4_Inv65532), span), lo);

    __m128 zero = _mm_setzero_ps();
    __m128 vone = _mm_set_ss(one);
    __m128 ix = _mm_div_ss(vone, span);
    __m128 iy = _mm_div_ss(vone, _mm_shuffle_ps(span, span, 0x55));
    __m128 iz = _mm_div_ss(vone, _mm_shuffle_ps(span, span, 0xaa));
    __m128 inv = _mm_unpacklo_ps(_mm_unpacklo_ps(ix, iz), _mm_unpacklo_ps(iy, zero));
    inv = _mm_mul_ps(inv, _mm_loadu_ps((const float*)DAT_141a10050));
    *(__m128*)self->scale = clear_w(inv, zero);
    *(__m128*)self->offsetLow = clear_w(*(__m128*)self->offsetLow, zero);
    *(__m128*)self->offsetHigh = clear_w(*(__m128*)self->offsetHigh, zero);
}

// sub_140c10f90  name: hkp3AxisSweep::_fixDeterministicOrderAfterNodeIdWasDecreased  // src: GUESS (confidence: high) (re-sorts equal end points of a node after its id moved down; called by defragment and removal)
// sub_140c10f90: unlink/relink record index across six 16-bit index fields in the 0x18-byte record table (a1[0x16]).
// locals: src: GUESS (confidence: medium) (named from their use)
long long hkp3AxisSweep::sub_140c10f90(unsigned int index /* src: GUESS (low) */) {
    SKD_FN(140c10f90);
    char* data = (char*)(long long)this->nodes.data;
    unsigned short* node = (unsigned short*)&((Struct_140c10f90_data_el*)data)[(int)index];

    unsigned short minimumX = node[4];
    Struct_140c10f90_v6* copy = (Struct_140c10f90_v6*)&((Struct_140c10f90_data_el_b*)this->axis[0].endPoints.data)[(unsigned long long)minimumX];
    unsigned int* cursor = (unsigned int*)((char*)copy - 4);
    if (copy->position == *(unsigned short*)((char*)copy - 4)) {
        do {
            unsigned int minimumNodeX = *(unsigned short*)((char*)copy - 2);
            if (index >= minimumNodeX) break;
            *(unsigned int*)copy = *cursor;
            copy = (Struct_140c10f90_v6*)cursor;
            ((Struct_140c10f90_data_el*)data)[minimumNodeX].minX = minimumX;
            cursor -= 1;
            minimumX = (unsigned short)(minimumX - 1);
        } while (copy->position == *(unsigned short*)cursor);
    }
    copy->index = (unsigned short)index;
    node[4] = minimumX;

    unsigned short maximumX = node[5];
    Struct_140c10f90_v10* object = (Struct_140c10f90_v10*)&((Struct_140c10f90_data_el_b*)this->axis[0].endPoints.data)[(unsigned long long)maximumX];
    unsigned int* srcCursor = (unsigned int*)((char*)object - 4);
    if (object->position == *(unsigned short*)((char*)object - 4)) {
        do {
            unsigned int maximumNodeX = *(unsigned short*)((char*)object - 2);
            if (index >= maximumNodeX) break;
            *(unsigned int*)object = *srcCursor;
            object = (Struct_140c10f90_v10*)srcCursor;
            ((Struct_140c10f90_data_el*)data)[maximumNodeX].maxX = maximumX;
            srcCursor -= 1;
            maximumX = (unsigned short)(maximumX - 1);
        } while (object->position == *(unsigned short*)srcCursor);
    }
    object->index = (unsigned short)index;
    node[5] = maximumX;

    unsigned short minimumY = node[0];
    Struct_140c10f90_v14* endPointY = (Struct_140c10f90_v14*)&((Struct_140c10f90_data_el_c*)this->axis[1].endPoints.data)[(unsigned long long)minimumY];
    unsigned int* previousMinimumY = (unsigned int*)((char*)endPointY - 4);
    if (endPointY->position == *(unsigned short*)((char*)endPointY - 4)) {
        do {
            unsigned int minimumNodeY = *(unsigned short*)((char*)endPointY - 2);
            if (index >= minimumNodeY) break;
            *(unsigned int*)endPointY = *previousMinimumY;
            endPointY = (Struct_140c10f90_v14*)previousMinimumY;
            ((Struct_140c10f90_data_el*)data)[minimumNodeY].minY = minimumY;
            previousMinimumY -= 1;
            minimumY = (unsigned short)(minimumY - 1);
        } while (endPointY->position == *(unsigned short*)previousMinimumY);
    }
    endPointY->index = (unsigned short)index;
    node[0] = minimumY;

    unsigned short maximumY = node[2];
    Struct_140c10f90_v18* maximumEndPointY = (Struct_140c10f90_v18*)&((Struct_140c10f90_data_el_c*)this->axis[1].endPoints.data)[(unsigned long long)maximumY];
    unsigned int* previousMaximumY = (unsigned int*)((char*)maximumEndPointY - 4);
    if (maximumEndPointY->position == *(unsigned short*)((char*)maximumEndPointY - 4)) {
        do {
            unsigned int maximumNodeY = *(unsigned short*)((char*)maximumEndPointY - 2);
            if (index >= maximumNodeY) break;
            *(unsigned int*)maximumEndPointY = *previousMaximumY;
            maximumEndPointY = (Struct_140c10f90_v18*)previousMaximumY;
            ((Struct_140c10f90_data_el*)data)[maximumNodeY].maxY = maximumY;
            previousMaximumY -= 1;
            maximumY = (unsigned short)(maximumY - 1);
        } while (maximumEndPointY->position == *(unsigned short*)previousMaximumY);
    }
    maximumEndPointY->index = (unsigned short)index;
    node[2] = maximumY;

    unsigned short minimumZ = node[1];
    Struct_140c10f90_v22* endPointZ = (Struct_140c10f90_v22*)&((Struct_140c10f90_data_el_d*)this->axis[2].endPoints.data)[(unsigned long long)minimumZ];
    unsigned int* previousMinimumZ = (unsigned int*)((char*)endPointZ - 4);
    if (endPointZ->position == *(unsigned short*)((char*)endPointZ - 4)) {
        do {
            unsigned int minimumNodeZ = *(unsigned short*)((char*)endPointZ - 2);
            if (index >= minimumNodeZ) break;
            *(unsigned int*)endPointZ = *previousMinimumZ;
            endPointZ = (Struct_140c10f90_v22*)previousMinimumZ;
            ((Struct_140c10f90_data_el*)data)[minimumNodeZ].minZ = minimumZ;
            previousMinimumZ -= 1;
            minimumZ = (unsigned short)(minimumZ - 1);
        } while (endPointZ->position == *(unsigned short*)previousMinimumZ);
    }
    endPointZ->index = (unsigned short)index;
    node[1] = minimumZ;

    unsigned short maximumZ = node[3];
    Struct_140c10f90_v26* entry = (Struct_140c10f90_v26*)&((Struct_140c10f90_data_el_d*)this->axis[2].endPoints.data)[(unsigned long long)maximumZ];
    unsigned long long result = *(unsigned short*)((char*)entry - 4);
    unsigned int* i = (unsigned int*)((char*)entry - 4);
    for (; entry->position == (unsigned short)result; result = *(unsigned short*)i) {
        unsigned int maximumNodeZ = *(unsigned short*)((char*)entry - 2);
        if (index >= maximumNodeZ) break;
        *(unsigned int*)entry = *i;
        entry = (Struct_140c10f90_v26*)i;
        ((Struct_140c10f90_data_el*)data)[maximumNodeZ].maxZ = maximumZ;
        i -= 1;
        maximumZ = (unsigned short)(maximumZ - 1);
    }
    entry->index = (unsigned short)index;
    node[3] = maximumZ;
    return (long long)result;
}

// sub_140c11660  name: hkp3AxisSweep::setBitsBasedOnXInterval  // src: LE_MAP (?setBitsBasedOnXInterval@hkp3AxisSweep@@IBEXHHABVhkpBpNode@1@GPAI@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a 16-byte-aligned bit-mask block and toggles bits for a 0x18-stride record graph (bit-set update).
unsigned long long hkp3AxisSweep::setBitsBasedOnXInterval(int numNodes /* src: GUESS (low) */, int minX /* src: GUESS (low) */, char* object /* src: GUESS (low) */, unsigned short skipNode /* src: GUESS (medium) */, unsigned int* bits /* src: GUESS (low) */) {
    SKD_FN(140c11660);
    unsigned long long unk0A = ((Struct_140c11660_a4*)object)->maxIndex;
    int remaining = numNodes >> 7;
    unsigned long long unk08 = ((Struct_140c11660_a4*)object)->minIndex;
    char* i = (char*)bits;
    for (; remaining >= 0; *(__m128i*)(i - 0x10) = _mm_setzero_si128()) {
        i += 0x10;
        --remaining;
    }
    Struct_140c11660_v12* data = (Struct_140c11660_v12*)this->axis[0].endPoints.data;
    Struct_140c0c8a0_k* unk04 = (Struct_140c0c8a0_k*)&data->unk04;
    if (this->numMarkers) {
        int markerIndex = minX >> (0x10 - *(unsigned char*)&this->ld2NumMarkers);
        if (markerIndex > 0) {
            unsigned short* marker = (unsigned short*)ARRAY_ELEMENT(Struct_140c11660_markers_el, this->markers, (markerIndex - 1));
            bits[(int)marker[0] >> 5] ^= 1u << (marker[0] & 0x1F);
            int overlapIndex = *((int*)marker + 4) - 1;
            unsigned short* j = *(unsigned short**)((int*)marker + 2);
            for (; overlapIndex >= 0; --overlapIndex) {
                unsigned short nodeIndex = *j;
                if (nodeIndex != skipNode) {
                    bits[(int)nodeIndex >> 5] ^= 1u << (nodeIndex & 0x1F);
                }
                ++j;
            }
            Struct_140c11660_v20* startNode = (Struct_140c11660_v20*)&((Struct_140c11660_data_el*)this->nodes.data)[(unsigned long long)marker[0]];
            char* endPoints = (char*)this->axis[0].endPoints.data;
            char* endPointsEnd = (char*)&((Struct_140c11660_endPoints_el*)endPoints)[(unsigned long long)startNode->maxIndex];
            Struct_140c0c8a0_k* k = (Struct_140c0c8a0_k*)&((Struct_140c11660_endPoints_el*)endPoints)[(unsigned long long)(startNode->minIndex + 1)];
            for (; (char*)k < endPointsEnd; ++k) {
                if ((*(unsigned char*)k & 1) == 0)
                    bits[(int)k->nodeIndex >> 5] &= ~(1u << (k->nodeIndex & 0x1F));
            }
            data = (Struct_140c11660_v12*)this->axis[0].endPoints.data;
            unk04 = (Struct_140c0c8a0_k*)&((Struct_140c11660_data_el_b*)data)[(unsigned long long)(startNode->minIndex + 1)];
        }
    }
    int unk02 = 0;
    char* m = (char*)&((Struct_140c11660_data_el_b*)data)[unk08];
    for (; (char*)unk04 < m; ++unk04) {
        unk02 = unk04->nodeIndex;
        bits[unk02 >> 5] ^= 1u << (unk02 & 0x1F);
    }
    Struct_140c0c8a0_k* result = (Struct_140c0c8a0_k*)((Struct_140c11660_v13*)unk04)->unk04;
    char* n = (char*)&((Struct_140c11660_data_el_c*)this->axis[0].endPoints.data)[unk0A];
    for (; (char*)result < n; ++result) {
        if ((*(unsigned char*)result & 1) == 0)
            bits[(int)result->nodeIndex >> 5] ^= 1u << (result->nodeIndex & 0x1F);
    }
    return (unsigned long long)result;
}

// sub_140c124c0  name: hkp3AxisSweep::~hkp3AxisSweep  // src: COMMONLIB (vtable slot 0x0: ~hkp3AxisSweep() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140c124c0: calls sub_140c07d00, then either sub_141177a80(a1,0x110) or a TLS-object vtable dispatch (+0x10) on a1 with the size from a1+8.
void* hkp3AxisSweep::Destruct_140c124c0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140c124c0);
    hkp3AxisSweep* self = this;
    hkp3AxisSweep_dtor_07d00((void*)self);
    if ((flags & 1) == 0)
        return ((void*)self);
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)((void*)self, 0x110);
        return ((void*)self);
    }
    unsigned short rawSize = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (rawSize == 0xFFFF)
        blockBytes = 0x110;
    else
        blockBytes = rawSize;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue((*(unsigned long*)&hkMemoryRouter_s_memoryRouter));
    hkMemoryAllocator* obj = tv->heap;
    ((hkMemoryAllocator*)obj)->blockFree((void*)self, blockBytes);
    return ((void*)self);
}

// sub_140c12550  name: hkp3AxisSweep::getOffsetLowHigh32bit  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x18 of hkpBroadPhase; Havok's name for it; CommonLib: GetOffsetLowHigh32bit)
// Havok (hkp3AxisSweep neighbour): copy the two 16-byte vectors at +0x80 / +0x90 (AABB min/max) out.
void hkp3AxisSweep::getOffsetLowHigh32bit(void* outMin__p, void* outMax__p) {
    SKD_FN(140c12550);
    Struct_140c12550_self* self = (Struct_140c12550_self*)this;
    __m128* outMin = (__m128*)outMin__p;
    __m128* outMax = (__m128*)outMax__p;
    *outMin = *(__m128*)self->offsetLow32bit;
    *outMax = *(__m128*)self->offsetHigh32bit;
}

// sub_140c0cfe0  name: hkp3AxisSweep::areAabbsOverlapping  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x15 of hkpBroadPhase; Havok's name for it; CommonLib: AreAabbsOverlapping)
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// sub_140c0cfe0: quantized AABB overlap test between two 24-byte entries in *(a1 + 0xB0)
unsigned int hkp3AxisSweep::areAabbsOverlapping_140c0cfe0(const int* keyA /* src: GUESS (high) */, const int* keyB /* src: GUESS (high) */) {
    SKD_FN(140c0cfe0);
    const BoxEntry* base = (const BoxEntry*)this->nodes.data;
    const BoxEntry* b1 = &base[*keyA];
    const BoxEntry* b2 = &base[*keyB];

    uint16_t d0 = b2->w[5] - b1->w[4];
    uint16_t d1 = b1->w[5] - b2->w[4];
    uint16_t d2 = b1->w[2] - b2->w[0];
    uint16_t d3 = b2->w[2] - b1->w[0];

    if ((d0 | d1 | d2 | d3) & 0x8000u)
        return (unsigned int)(bool)(false);

    uint32_t e0 = *(const uint32_t*)&b1->w[2] - *(const uint32_t*)&b2->w[0];
    uint32_t e1 = *(const uint32_t*)&b2->w[2] - *(const uint32_t*)&b1->w[0];

    if ((e0 | e1) & 0x80008000u)
        return (unsigned int)(bool)(false);

    return (unsigned int)(bool)(true);
}
