// PathSmootherRayCastUseTrianglePath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathSmootherRayCastUseTrianglePath.h
#include "types/NavmeshPathPoint.h"
#include "types/Struct_14120ac40.h"
#include "types/MemoryManager.h"
#include "types/PathSmootherRayCastUseTrianglePath.h"
#include <xmmintrin.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_14120ac40_buckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120ac40_buckets {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14120ac40_buckets) == 0x18, "Struct_14120ac40_buckets layout");
}

namespace {
// Struct_14120ac40_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120ac40_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14120ac40_unk08_el) == 0x20, "Struct_14120ac40_unk08_el layout");
}

namespace {
// Struct_14120ae00_query: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120ae00_query {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120ae00_query) == 0xA, "Struct_14120ae00_query layout");
}

namespace {
// Struct_14120ae00_triangle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120ae00_triangle {
    unsigned char _pad_0[0x28];
    long long triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120ae00_triangle) == 0x30, "Struct_14120ae00_triangle layout");
}

// Opaque_14120ae00_queryAux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120ae00_queryAux;

// Opaque_14120ae00_sample: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120ae00_sample;

namespace {
// Struct_14120ac40_srcEntry_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14120ac40_srcEntry::unk00; class not known)
struct Struct_14120ac40_srcEntry_unk00 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_14120ac40_srcEntry_unk00) == 0x30, "Struct_14120ac40_srcEntry_unk00 layout");
}

namespace {
// Struct_14120ac40_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120ac40_srcEntry {
    Struct_14120ac40_srcEntry_unk00* navMesh;  // 00  src: GUESS (medium)
    unsigned short triangleIndex;                    // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14120ac40_srcEntry) == 0x10, "Struct_14120ac40_srcEntry layout");
}

namespace {
// Struct_14120ae00_srcBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120ae00_srcBase {
    unsigned char _pad_0[0x28];
    long long triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120ae00_srcBase) == 0x30, "Struct_14120ae00_srcBase layout");
}

namespace {
// Struct_14120ac40_sourceObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120ac40_sourceObj {
    unsigned char _pad_0[0x8];
    Struct_14120ac40_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14120ac40_sourceObj) == 0x20, "Struct_14120ac40_sourceObj layout");
}

namespace {
// Struct_14120ac40_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120ac40_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (low)
    unsigned int freeIndex;                 // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* buckets;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14120ac40_table) == 0x28, "Struct_14120ac40_table layout");
}
extern "C" char vtbl_141ac3880[];
extern "C" char DAT_1420d42d4[];
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSTHashMap_Insert_0db80(void* self, unsigned long long* pEntry, unsigned* pIdx, void** pSlot);  // 14120db80
extern "C" char sub_14120de60(void* cache, void* keyIn, void* key);
extern "C" unsigned char CombatNavmeshSearchT_RaycastNavmesh_0c1d0(void* input, void* out, void* filter, void* result);  // 14120c1d0
namespace {
struct Frame {  // rsp+0x20 ..
    void* p17[2];                       // 0x20
    void* p18[2];                       // 0x30
    unsigned v19;                       // 0x40
    unsigned pad44;
    unsigned long long v20;             // 0x48
    unsigned short v21;                 // 0x50
    unsigned short pad52[3];
    float v22, v23, v24;  // 0x58
    float pad64;
    void* p25[2];                       // 0x68
    float v26, v27, v28, v29, v30;      // 0x78
    char v31;                           // 0x8c
};
struct Tail {  // rsp+0xb0 ..
    char v32[8];
    char v33, v34, v35;
};
}
extern "C" char DAT_141ac3880[];
extern "C" char DAT_141abca10[];
extern "C" void sub_14120dd20(void*);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14120ac40  name: PathSmootherRayCastUseTrianglePath::PathSmootherRayCastUseTrianglePath  // src: LE_MAP (??0PathSmootherRayCastUseTrianglePath@@QAE@ABV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@ABUBSPathSmootherRayCastParams@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14120ac40 -- PathSmootherRayCastUseTrianglePath constructor: vtable, source at +8, a hash table at +0x18
// (power-of-two bucket count >= 2 * count, 0x18-byte entries from the MemoryManager), filled from the source array.
PathSmootherRayCastUseTrianglePath* PathSmootherRayCastUseTrianglePath::Construct(Struct_14120ac40* source /* src: GUESS (high) */, unsigned long long* seed /* src: GUESS (medium) */) {
    SKD_FN(14120ac40);
    (*(void**)this) = vtbl_141ac3880;
    this->trianglePath = source;
    unsigned capacityNeeded = 2 * source->unk18;  // src: GUESS (medium) twice the source count
    Struct_14120ac40_table* table = (Struct_14120ac40_table*)((char*)SCATTER_BODY(&this->triangleToPathTriangleIndexMap));  // src: GUESS (medium) hash table member
    void* tableSlot = table;  // src: GUESS (medium) table pointer passed by address
    unsigned entryIdx = 0;  // src: GUESS (medium) loop index over source entries
    unsigned bucketCount;  // src: GUESS (medium) power-of-two bucket count
    if (capacityNeeded) {
        bucketCount = 1;
        for (int i = 0x1F; bucketCount < capacityNeeded; bucketCount *= 2) {
            if (!i--) break;
        }
    } else {
        bucketCount = 0;
    }
    table->capacity = bucketCount;
    table->freeCount = bucketCount;
    table->freeIndex = bucketCount;
    table->sentinel = g_PathSmootherRayCastUseTrianglePath_ctor_data;
    Struct_14120ac40_buckets* buckets;  // src: GUESS (medium) bucket array from the MemoryManager
    if (capacityNeeded) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        buckets = (Struct_14120ac40_buckets*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * bucketCount, 0, 0);
    } else {
        buckets = 0;
    }
    table->buckets = buckets;
    if (capacityNeeded && buckets) {
        int remaining = table->capacity;  // src: GUESS (medium) buckets left to clear
        if (remaining) {
            char* bucketCursor = (char*)&buckets->next;  // src: GUESS (medium) walks the bucket slots
            do {
                *(void**)bucketCursor = 0;
                bucketCursor += 0x18;
                --remaining;
            } while (remaining);
        }
    }
    *(unsigned long long*)&this->paramsPreferredCostMultiplier = *seed;
    unsigned idx = 0;  // src: GUESS (medium) out-param index for the insert helper
    Struct_14120ac40_sourceObj* sourceObj = (Struct_14120ac40_sourceObj*)this->trianglePath;  // src: GUESS (medium) source array holder
    if (sourceObj->count) {
        do {
            Struct_14120ac40_srcEntry* srcEntry = (Struct_14120ac40_srcEntry*)(sourceObj->entries)[entryIdx].unk00;  // src: GUESS (medium) current source element
            unsigned long long key = srcEntry->navMesh->unk28 + ((unsigned long long)srcEntry->triangleIndex << 4);  // src: GUESS (low) hashed key
            if (key) {
                BSTHashMap_Insert_0db80((char*)SCATTER_BODY(&this->triangleToPathTriangleIndexMap), &key, &idx, &tableSlot);
                sourceObj = (Struct_14120ac40_sourceObj*)this->trianglePath;
            }
            idx = ++entryIdx;
        } while (entryIdx < sourceObj->count);
    }
    return this;
}

// sub_14120ae00  name: PathSmootherRayCastUseTrianglePath::CheckSegmentAgainstNavMesh  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPathSmootherRayCast; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14120ae00 -- path smoother ray test: builds the query frames (layout kept as retail: one 0x70-byte block
// from rsp+0x20), runs sub_14120de60 / sub_14120c1d0 and writes the accumulated distance to *outDistance.
unsigned int PathSmootherRayCastUseTrianglePath::CheckSegmentAgainstNavMesh(float* query /* src: GUESS (medium) */, Opaque_14120ae00_queryAux* queryAux /* src: GUESS (low) */, char* segment__p /* src: GUESS (medium) */, float* outDistance /* src: GUESS (high) */) {
    NavmeshPathPoint* segment = (NavmeshPathPoint*)segment__p;
    SKD_FN(14120ae00);
    Frame f;
    Tail t;
    float queryZ = query[8];  // src: GUESS (medium) (z component, written to both frames)
    float queryX = query[6];  // src: GUESS (medium) (x component)
    float queryY = query[7];  // src: GUESS (medium) (y component)
    f.p18[0] = &this->triangleToPathTriangleIndexMap;
    f.p18[1] = this->trianglePath;
    t.v33 = this->isLarge;
    t.v34 = this->canSwim;
    char walkAllowed = this->canWalk;
    f.p17[1] = queryAux;
    unsigned long long sampleIndex = ((Struct_14120ae00_query*)query)->triangleIndex;  // src: GUESS (low) (16-bit index, scaled by 16 below)
    t.v35 = walkAllowed;
    Struct_14120ae00_srcBase* srcBase = (Struct_14120ae00_srcBase*)*(char**)query;  // src: GUESS (medium)
    f.p17[0] = query;
    f.v21 = sampleIndex;
    f.p25[0] = &t.v33;
    f.v24 = queryZ;
    f.v28 = queryZ;
    float pathWeight = this->paramsPreferredCostMultiplier;  // src: GUESS (medium) (field at 0x40 is the weight used below)
    f.v19 = 0xFFFFFFFFu;
    f.p25[1] = f.p18;
    f.v22 = queryX;
    f.v23 = queryY;
    f.v26 = queryX;
    f.v27 = queryY;
    f.v30 = pathWeight;
    f.v20 = (unsigned long long)srcBase;
    f.v29 = 0.0f;
    Opaque_14120ae00_sample* sample = (Opaque_14120ae00_sample*)(srcBase->triangles + (long long)(sampleIndex << 4));  // src: GUESS (medium)
    if (sample)
        f.v31 = sub_14120de60(f.p18, &f.v20, sample);
    else
        f.v31 = 0;
    unsigned char hit = CombatNavmeshSearchT_RaycastNavmesh_0c1d0(f.p17, t.v32, f.p25, segment);  // src: GUESS (medium)
    if (hit) {
        if (((Struct_14120ae00_triangle*)segment->triangle)->triangles + ((long long)segment->triangleIndex << 4)) {
            float dx = segment->pos.x - f.v26;
            float dy = segment->pos.y - f.v27;
            float dz = segment->pos.z - f.v28;
            float s = (dy * dy + dx * dx) + dz * dz;
            float segLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));  // src: GUESS (medium)
            float weighted = f.v31 ? f.v30 * segLen : 1.0f * segLen;  // src: GUESS (medium)
            *outDistance = f.v29 + weighted;
        } else {
            *outDistance = f.v29;
        }
    } else {
        *outDistance = 0.0f;
    }
    return (unsigned int)(unsigned char)(hit);
}

// sub_14120de10  name: PathSmootherRayCastUseTrianglePath::`scalar deleting destructor'  // src: FO4_PDB (PathSmootherRayCastUseTrianglePath::`scalar deleting destructor', vtable sim 0.61)
// scalar deleting destructor for PathSmootherRayCastUseTrianglePath (size 0x48)
PathSmootherRayCastUseTrianglePath* PathSmootherRayCastUseTrianglePath::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14120de10);
    *(char**)this = PathSmootherRayCastUseTrianglePath_vftable;
    sub_14120dd20((char*)SCATTER_BODY(&this->triangleToPathTriangleIndexMap));  // clears the array member at +0x18 (not in header yet); src: GUESS (low)
    *(char**)this = IPathSmootherRayCast_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}
