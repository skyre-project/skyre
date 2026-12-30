// VelocityObstacle__Polygon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VelocityObstacle__Polygon.h
#include "types/VelocityObstacle__Polygon.h"
#include "placeholder_slots.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include <math.h>
#include <float.h>
#include "skd_ints.h"
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
namespace {
// Struct_141246f40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141246f40_self {
    unsigned char _pad_0[0x18];
    unsigned char points[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141246f40_self) == 0x20, "Struct_141246f40_self layout");
}
// Opaque_141246f40_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141246f40_self;
// Opaque_141246f40_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141246f40_target;
namespace {
// Struct_141246f40_recordBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141246f40_recordBase {
    int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x70];
    int size;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_141246f40_recordBase) == 0x88, "Struct_141246f40_recordBase layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
struct NiPoint3;
extern "C" float BSNavmeshMath_DistanceFromSegment(void* a1, void* a2, void* a3, void* a4, NiPoint3* a5);  // 1411f8750
extern "C" bool BSNavmeshMath_IsPointLeft(const void* origin, const void* pointB, const void* pointC);  // 1411f8bc0
// 1411f8bc0
namespace {
struct Point3 {
    float x, y, z;
};

struct PolylineObj {
    char pad00[0x18];
    int32_t capFlags;
    int32_t pad1C;
    union {
        Point3* heap;
        Point3 local[10];  // +0x20 .. +0x98: ten inline vertices (capacity word 0x8000000a)
    } storage;
    uint32_t count;  // +0x98 (retail +0x21 cmp dword [rcx+0x98],1). The union was 16 bytes with a pad sized as if
        // it were 8, so this sat at +0xa0 = the polygon's mode (1): no segment was ever tested and
        // vertex -1 was read (crash once navmesh bounds existed, 2026-11-19)

    __forceinline Point3* Data() {
        return (capFlags < 0) ? storage.local : storage.heap;
    }

    __forceinline Point3& At(uint32_t idx) {
        return Data()[idx];
    }
};
static_assert(offsetof(PolylineObj, count) == 0x98, "PolylineObj layout");
}
// sub_1412472e0: forwards (a1,a2,a3) to sub_141247310 with flag=1 and a 40-byte scratch buffer.
// Opaque_1412472e0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412472e0_target;
extern "C" long long VelocityObstacle_Polygon_CheckRay_47310(void*, const float*, const float*, bool, void*);  // 141247310
struct Vtx {
    float x, y, z;
};
struct CrossResult {
    float tMin;
    float tMax;
    int idxMin;
    int idxMax;
    unsigned char sideMin;
    unsigned char sideMax;
};
struct Poly {
    char pad0[0x18];
    int cap;
    int pad1;
    Vtx* heap;  // +0x20 (inline storage begins here when cap < 0)
    char pad2[0x70];
    unsigned count;  // +0x98
};
static_assert(offsetof(Poly, count) == 0x98, "Poly layout");
static_assert(offsetof(CrossResult, sideMin) == 0x10, "CrossResult layout");
static inline const Vtx* verts(const Poly* p /* src: GUESS (high) */) {
    return (p->cap < 0) ? (const Vtx*)&p->heap : p->heap;
}
// Opaque_1412476d0_sink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412476d0_sink;
namespace {
}
namespace {
typedef long long (*VF8)(void*, float);
typedef long long (*VF20)(void*, unsigned int);
__forceinline long long vf8(void* o, float x) { return ((VF8)(*(const ObstacleShape_vtbl**)o)->Slot_01)(o, x); }  // class: GUESS (confidence: low) (placeholder: class not known)
__forceinline long long vf20(void* o, unsigned int n) { return ((VF20)(*(const ObstacleShape_vtbl**)o)->Slot_04)(o, n); }  // class: GUESS (confidence: low) (placeholder: class not known)
}
// Serializes header fields and a 12-byte-stride array through a vtable-dispatched archive object.
namespace {
// Struct_1412477d0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412477d0_elem {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412477d0_elem) == 0x10, "Struct_1412477d0_elem layout");
}
namespace {
}
extern "C" long long BSTArray_NiPoint3_BSTSmallArrayHeapAllocator_120_SetSize(void* a, unsigned int n);  // 14124ada0

// sub_141246ee0  name: VelocityObstacle::Polygon::Polygon  // src: LE_MAP (??0Polygon@VelocityObstacle@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141246ee0: init float block (3x +FLT_MAX, 3x -FLT_MAX, 0x80000000 word), call sub_140ce0970(this+0x98), return this
unsigned* VelocityObstacle__Polygon::Polygon() {
    SKD_FN(141246ee0);
    unsigned* self /* src: GUESS (high) */ = (unsigned*)this;
    // six float bounds (+/-FLT_MAX) followed by a sign-bit word
    self[0] = 0x7F7FFFFF;
    self[1] = 0x7F7FFFFF;
    self[2] = 0x7F7FFFFF;
    self[3] = 0xFF7FFFFF;
    self[4] = 0xFF7FFFFF;
    self[5] = 0xFF7FFFFF;
    self[6] = 0x80000000;
    // sub-object at offset 0x98 (word index 0x26)
    BSTArrayBase_ctor(self + 0x26);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_141246f40  name: VelocityObstacle::Polygon::~Polygon  // src: FO4_PDB (??1Polygon@VelocityObstacle@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 8.4 above the next one)
// sub_141246f40: if (*(int*)(a1+0x18) >= 0 ? *(void**)(a1+0x20) : a1+0x20) != null, call sub_140ce2900(a1+0x18) and zero dword at a1+0x98; then call sub_140ce0ca0.
void VelocityObstacle__Polygon::Destruct_141246f40() {
    SKD_FN(141246f40);
    Opaque_141246f40_self* self /* src: GUESS (low) */ = (Opaque_141246f40_self*)this;
    try {
        Struct_141246f40_recordBase* recordBase = (Struct_141246f40_recordBase*)((Struct_141246f40_self*)self)->points;  // src: GUESS (medium) (self+0x18 sub-record)
        Opaque_141246f40_target* target = (Opaque_141246f40_target*)((recordBase->capacityFlags >= 0) ? recordBase->storage : (void*)&recordBase->storage);  // src: GUESS (medium) (resolved pointer or inline slot)
        if (target) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(recordBase);
            recordBase->size = 0;  // clears the field at self+0x98
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}

// sub_1412471c0  name: VelocityObstacle::Polygon::GetSide  // src: LE_MAP (?GetSide@Polygon@VelocityObstacle@@QBE_NABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1412471c0: finds the closest polyline segment to a point and tests/projects onto that segment
bool VelocityObstacle__Polygon::GetSide(float* point /* src: GUESS (high) */) {
    SKD_FN(1412471c0);
    PolylineObj* self = (PolylineObj*)this;
    uint32_t bestIdx = 0xFFFFFFFFu;
    uint32_t fltMaxBits = 0x7F7FFFFFu;
    float bestDist = *(float*)&fltMaxBits;
    uint32_t segIdx = 0;  // src: GUESS (medium) loop index over segments
    if (self->count != 1) {
        do {
            float segDist = BSNavmeshMath_DistanceFromSegment(point, &self->At(segIdx).x, &self->At(segIdx + 1).x, nullptr, nullptr);  // src: GUESS (medium) distance to segment
            if (!(segDist >= bestDist)) {  // retail +0x92 comiss xmm0,xmm6; jnc: also taken when unordered
                bestDist = segDist;
                bestIdx = segIdx;
            }
            ++segIdx;
        } while (segIdx < self->count - 1);
    }
    return BSNavmeshMath_IsPointLeft(&self->At(bestIdx).x, &self->At(bestIdx + 1).x, point);
}

// sub_1412472e0  name: VelocityObstacle::Polygon::CheckRay  // src: LE_MAP (?CheckRay@Polygon@VelocityObstacle@@QBEIABVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1412472e0: forwards (a1,a2,a3) to sub_141247310 with flag=1 and a 40-byte scratch buffer.
long long VelocityObstacle__Polygon::CheckRay(const float* src /* src: GUESS (low) */, const float* dst /* src: GUESS (low) */) {
    SKD_FN(1412472e0);
    Opaque_1412472e0_target* target /* src: GUESS (low) */ = (Opaque_1412472e0_target*)this;  // forwarded untouched; the third arg is passed as a float pointer
    char scratch[40];  // scratch buffer for the callee (src: GUESS (low))
    return VelocityObstacle_Polygon_CheckRay_47310(target, src, dst, true, scratch);  // src: GUESS (low)
}

namespace {
// The polygon's vertex array (+0x18): inline storage while the capacity word's top bit is set.
struct PolyPoint_141247310 {
    float x, y, z;
};
struct PolyStorage_141247310 {
    unsigned int capacity : 31;
    unsigned int inUse : 1;
    union {
        unsigned char local[120];
        const void* heap;
    };
    __forceinline const void* Buffer() const { return inUse ? local : heap; }
};
struct PolyAllocator_141247310 {
    union {
        PolyStorage_141247310 core;
        unsigned char extension[128];
    };
};
struct PolySize_141247310 {
    unsigned int count;
};
struct PolyVertices_141247310 : PolyAllocator_141247310, PolySize_141247310 {
    __forceinline const PolyPoint_141247310& operator[](unsigned int index) const {
        return static_cast<const PolyPoint_141247310*>(PolyAllocator_141247310::core.Buffer())[index];
    }
};
struct PolyView_141247310 {
    unsigned long long unk00[3];
    PolyVertices_141247310 vertices;  // 18
};
}

// body: MUDCRAB (unmapped/support/Polygon_1247310.cpp)
// sub_141247310  name: VelocityObstacle::Polygon::CheckRay  // src: LE_MAP (?CheckRay@Polygon@VelocityObstacle@@QBEIABVNiPoint3@@0_NAAUCheckRayResult@12@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// 2D segment-vs-polygon-edge crossing scan: for the segment segStart -> segEnd (xy), intersects every polygon edge
// (vertices are 12-byte records at poly+0x20, inline when the capacity word at +0x18 is negative, else a heap
// pointer; count at +0x98) and records the smallest/largest crossing parameter t plus its edge index and the
// crossing side. out = { tMin, tMax, idxMin, idxMax, sideMin(byte), sideMax(byte) }. Returns the crossing count.
unsigned VelocityObstacle__Polygon::CheckRay_141247310(const float* segStart /* src: GUESS (high) */, const float* segEnd /* src: GUESS (high) */, char forwardOnly /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(141247310);
    const PolyView_141247310* polygon = (const PolyView_141247310*)this;
    CrossResult& out = *(CrossResult*)out__p;  // src: GUESS (high)
    unsigned hits = 0;  // src: GUESS (high)
    out.tMin = FLT_MAX;
    out.sideMin = 1;
    out.sideMax = 0;  // retail +0x33: mov word [r10+0x10], 1
    out.tMax = -FLT_MAX;
    for (unsigned i = 0; i < polygon->vertices.count - 1; ++i) {
        const PolyPoint_141247310& vertexA = polygon->vertices[i];
        const PolyPoint_141247310& vertexB = polygon->vertices[i + 1];
        float sideNext = (segStart[0] - vertexB.x) * (segEnd[1] - vertexB.y) - (segEnd[0] - vertexB.x) * (segStart[1] - vertexB.y);  // src: GUESS (medium)
        float sidePrev = (segStart[0] - vertexA.x) * (segEnd[1] - vertexA.y) - (segEnd[0] - vertexA.x) * (segStart[1] - vertexA.y);  // src: GUESS (medium)
        if (sidePrev * sideNext <= 0.0f) {
            float c = (vertexA.x - segStart[0]) * (vertexB.y - segStart[1]) - (vertexB.x - segStart[0]) * (vertexA.y - segStart[1]);  // src: GUESS (medium)
            if (fabsf(c - (c + sidePrev - sideNext)) > 0.001f) {
                float t = c / (c - (c + sidePrev - sideNext));  // src: GUESS (medium)
                if (!forwardOnly || t >= 0.0f) {
                    if (t < out.tMin) {
                        out.tMin = t;
                        out.idxMin = i;
                        out.sideMin = c >= 0.0f;
                    }
                    if (t > out.tMax) {
                        out.tMax = t;
                        out.idxMax = i;
                        out.sideMax = c >= 0.0f;
                    }
                    ++hits;
                }
            }
        }
    }
    return hits;
}

// sub_1412476d0  name: VelocityObstacle::Polygon::Write  // src: FO4_PDB (?Write@Polygon@VelocityObstacle@@QEBAXAEAVBSPathingStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 6.5)
// Calls vtable slots on a2 with six floats from a1, then a count-driven loop of float triples.
long long VelocityObstacle__Polygon::Write(void* sink__p) {
    SKD_FN(1412476d0);
    VelocityObstacle__Polygon* data /* src: GUESS (medium) */ = this;
    Opaque_1412476d0_sink* sink /* src: GUESS (medium) */ = (Opaque_1412476d0_sink*)sink__p;
    VelocityObstacle__Polygon* self = data;
    s64 ret;  // src: GUESS (medium)
    unsigned int idx;  // src: GUESS (high)
    vf8(sink, self->boundsMin.x);
    vf8(sink, self->boundsMin.y);
    vf8(sink, self->boundsMin.z);
    vf8(sink, self->boundsMax.x);
    vf8(sink, self->boundsMax.y);
    vf8(sink, self->boundsMax.z);
    ret = vf20(sink, self->verticesSize);
    for (idx = 0; idx < self->verticesSize; ++idx) {
        // Inline buffer when the flag at +0x18 is negative, otherwise a heap pointer at +0x20.
        float* triples = (self->vertices < 0)  // src: GUESS (medium)
                             ? (float*)&self->vertexData
                             : (float*)self->vertexData;
        vf8(sink, triples[idx * 3]);
        vf8(sink, triples[idx * 3 + 1]);
        ret = vf8(sink, triples[idx * 3 + 2]);
    }
    return ret;  // src: GUESS (low)
}

// sub_1412477d0  name: VelocityObstacle::Polygon::Read  // src: FO4_PDB (?Read@Polygon@VelocityObstacle@@QEAAXAEAVBSPathingStreamRead@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 5.9)
// Serializes header fields and a 12-byte-stride array through a vtable-dispatched archive object.
long long VelocityObstacle__Polygon::Read(char* archive /* src: GUESS (medium) */) {
    SKD_FN(1412477d0);
    VelocityObstacle__Polygon* obj /* src: GUESS (medium) */ = this;
    unsigned int count;  // src: GUESS (high)
    unsigned int index;  // src: GUESS (high)
    long long status;  // src: GUESS (low)
    char* base;  // src: GUESS (medium)
    Struct_1412477d0_elem* elem;  // src: GUESS (medium)

    (*(void (**)(void*, void*))(*(char**)archive + 8))(archive, obj);
    (*(void (**)(void*, void*))(*(char**)archive + 8))(archive, &obj->boundsMin.y);
    (*(void (**)(void*, void*))(*(char**)archive + 8))(archive, &obj->boundsMin.z);
    (*(void (**)(void*, void*))(*(char**)archive + 8))(archive, &obj->boundsMax.x);
    (*(void (**)(void*, void*))(*(char**)archive + 8))(archive, &obj->boundsMax.y);
    (*(void (**)(void*, void*))(*(char**)archive + 8))(archive, &obj->boundsMax.z);

    index = 0;
    count = 0;
    (*(void (**)(void*, void*))(*(char**)archive + 0x20))(archive, &count);
    status = BSTArray_NiPoint3_BSTSmallArrayHeapAllocator_120_SetSize(&obj->vertices, count);  // src: GUESS (low)
    if (count) {
        do {
            // Array is inline when the flag at +0x18 is non-negative, otherwise it is heap-pointed.
            base = (char*)&obj->vertexData;
            if (obj->vertices >= 0)
                base = obj->vertexData;
            elem = (Struct_1412477d0_elem*)(base + 12 * index);
            (*(void (**)(void*, void*))(*(char**)archive + 8))(archive, elem);
            (*(void (**)(void*, void*))(*(char**)archive + 8))(archive, &elem->y);
            status = (*(long long (**)(void*, void*))(*(char**)archive + 8))(archive, &elem->z);
            index = index + 1;
        } while (index < count);
    }
    return status;  // src: GUESS (low)
}
