// hkpConvexListShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpConvexListShape.h
#include "havok_shapes.h"
#include "havok_timer.h"
#include "types/hkpConvexListShape.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b45890_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b45890_a3 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b45890_a3) == 0x18, "Struct_140b45890_a3 layout");
}

namespace {
// Struct_140b459e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b459e0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b459e0_unk00) == 0x30, "Struct_140b459e0_unk00 layout");
}

namespace {
// Struct_140b45890_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b45890_a1 {
    unsigned char _pad_0[0x28];
    unsigned char shapeContainer[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b45890_a1) == 0x30, "Struct_140b45890_a1 layout");
}

namespace {
// Struct_140b45890_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b45890_v17 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b45890_v17) == 0x18, "Struct_140b45890_v17 layout");
}

namespace {
// Struct_140b45890_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b45890_v9 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b45890_v9) == 0x18, "Struct_140b45890_v9 layout");
}

namespace {
// Struct_140b45750_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b45750_v {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b45750_v) == 0x20, "Struct_140b45750_v layout");
}

namespace {
// Struct_140b45750_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b45750_w {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b45750_w) == 0x20, "Struct_140b45750_w layout");
}

namespace {
// Struct_140b45890_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b45890_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b45890_Value) == 0x20, "Struct_140b45890_Value layout");
}

namespace {
// Struct_140b45890_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b45890_v16 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b45890_v16) == 0x20, "Struct_140b45890_v16 layout");
}

namespace {
// Struct_140b459e0_ar: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b459e0_ar {
    Struct_140b459e0_unk00* unk00;  // 00
    unsigned char _pad_8[0x18];
    char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140b459e0_ar) == 0x28, "Struct_140b459e0_ar layout");
}
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_141864da0;
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419eb310[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419eb320[];
namespace {
struct TtrcRec {
    void* obj;
    unsigned int idx;
    void* ctx;
    void* src;
};
}
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" char DAT_143262090[];
// sub_140b459c0: returns (char*)a1 + 0x28 if non-null, else nullptr.
namespace {
// Struct_140b459c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b459c0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char shapeContainer[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b459c0_a1) == 0x30, "Struct_140b459c0_a1 layout");
}

// sub_140b45490  name: hkpConvexListShape::getNumCollisionSpheresImpl  // src: HAVOK_SDK (vtable slot 0xb of hkpConvexListShape, declared by hkpSphereRepShape: std::int32_t getNumCollisionSpheresImpl())
// sub_140b45490: returns the sum of virtual slot +0x58 results over the object array at this+0x68 (count at this+0x70).
unsigned int hkpConvexListShape::getNumCollisionSpheresImpl_140b45490() {
    SKD_FN(140b45490);
    unsigned int total = 0;
    int i = 0;
    if (this->childShapes.size > 0) {
        long long off = 0;
        do {
            void* obj = *(void**)((char*)this->childShapes.data + off);
            int r = (*(int (**)(void*))(*(char**)obj + 0x58))(obj);
            ++i;
            off += 8;
            total += r;
        } while (i < this->childShapes.size);
    }
    return total;
}

// sub_140b454f0  name: hkpConvexListShape::getCollisionSpheresImpl  // src: HAVOK_SDK (vtable slot 0xc of hkpConvexListShape, declared by hkpSphereRepShape: hkSphere* getCollisionSpheresImpl(hkSphere* sphereBuffer))
// The spheres of all children, one child after the other.
void* hkpConvexListShape::getCollisionSpheresImpl_140b454f0(char* sphereBuffer) {
    SKD_FN(140b454f0);
    auto* next = (__m128*)sphereBuffer;
    for (int i = 0; i < this->childShapes.size; ++i) {
        const auto& child = havok::Calls(this->childShapes.items[i]);
        child.getCollisionSpheresImpl(next);
        next += child.getNumCollisionSpheresImpl();
    }
    return sphereBuffer;
}

// sub_140b455f0  name: hkpConvexListShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpConvexListShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b455f0: hkpListShape::getAabb
void hkpConvexListShape::getAabbImpl(void* a2__p, float tolerance /* src: GUESS (high) */, void* a4__p) {
    SKD_FN(140b455f0);
    const __m128* localToWorld = (const __m128*)a2__p;
    __m128* aabbOut = (__m128*)a4__p;
    if (this->useCachedAabb) {
        __m128 halfExt = (*(const __m128*)&this->aabbHalfExtents.x);
        __m128 mask = kMask_AllA_copy2;
        __m128 tol = _mm_set_ss(tolerance + this->radius);
        __m128 hx = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(halfExt, halfExt, 0x00), localToWorld[0]), mask);
        __m128 hy = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(halfExt, halfExt, 0x55), localToWorld[1]), mask);
        __m128 hz = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(halfExt, halfExt, 0xAA), localToWorld[2]), mask);
        __m128 ext = _mm_add_ps(_mm_add_ps(hx, hy), _mm_add_ps(hz, _mm_shuffle_ps(tol, tol, 0x00)));

        __m128 center = (*(const __m128*)&this->aabbCenter.x);
        __m128 cx = _mm_mul_ps(_mm_shuffle_ps(center, center, 0x00), localToWorld[0]);
        __m128 cy = _mm_mul_ps(_mm_shuffle_ps(center, center, 0x55), localToWorld[1]);
        __m128 cz = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(center, center, 0xAA), localToWorld[2]), localToWorld[3]);
        __m128 c = _mm_add_ps(_mm_add_ps(cx, cy), cz);

        aabbOut[0] = _mm_add_ps(_mm_xor_ps(ext, kMask_AllS), c);
        aabbOut[1] = _mm_add_ps(c, ext);
    } else {
        using GetAabbFn = void (*)(void*, const __m128*, float, __m128*);
        void** children = (void**)this->childShapes.data;
        void* first = children[0];
        (*(GetAabbFn*)(*(char**)first + 0x38))(first, localToWorld, tolerance, aabbOut);

        int i = 1;
        if ((const int)this->childShapes.size > 1) {
            intptr_t off = 8;
            do {
                __m128 tmp[2];
                void* child = *(void**)((char*)this->childShapes.data + off);
                (*(GetAabbFn*)(*(char**)child + 0x38))(child, localToWorld, tolerance, tmp);
                off += 8;
                ++i;
                __m128 mn = _mm_min_ps(aabbOut[0], tmp[0]);
                __m128 mx = _mm_max_ps(aabbOut[1], tmp[1]);
                aabbOut[0] = mn;
                aabbOut[1] = mx;
            } while (i < (const int)this->childShapes.size);
        }
    }
}

// sub_140b45750  name: hkpConvexListShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpConvexListShape, declared by hkpShape)
// Finds the child that a ray hits first.
bool* hkpConvexListShape::castRayImpl_140b45750(bool* result, void* rayCastInput, char* rayCastOutput) {
    SKD_FN(140b45750);
    const auto& input = *(const hkpShapeRayCastInput*)rayCastInput;
    auto& output = *(hkpShapeRayCastOutput*)rayCastOutput;
    havok::TimerScope timer("TtrcCxList");

    ++output.shapeKeyIndex;
    const auto& children = (const havok::ContainerCalls&)static_cast<const hkpShapeContainer&>(*this);
    alignas(16) char buffer[havok::kShapeBufferSize];
    unsigned int nearest = havok::kNoShapeKey;
    for (unsigned int key = children.getFirstKey(); key != havok::kNoShapeKey; key = children.getNextKey(key)) {
        const hkpShape* child = children.getChildShape(key, buffer);
        bool isHit = false;
        havok::Calls(child).castRayImpl(&isHit, input, output);  // only hits closer than the one in the output count
        if (isHit) nearest = key;
    }
    --output.shapeKeyIndex;
    const bool isHit = nearest != havok::kNoShapeKey;
    if (isHit) output.shapeKeys[output.shapeKeyIndex] = nearest;
    *result = isHit;
    return result;
}

// sub_140b45890  name: hkpConvexListShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpConvexListShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
// sub_140b45890: TtrcShpCollect scope; iterates a1+0x28 collection calling per-item vfuncs with a stack record.
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkpConvexListShape::castRayWithCollectorImpl_140b45890(void* collector /* src: GUESS (medium) */, void* input, void* cdBody) {
    SKD_FN(140b45890);
    Struct_140b45890_a1* self = (Struct_140b45890_a1*)this;
    Struct_140b45890_Value* Value = (Struct_140b45890_Value*)TlsGetValue((hkMonitorStream_m_instance));
    Struct_140b45890_v9* unk08 = (Struct_140b45890_v9*)Value->timerCursor;
    if ((char*)unk08 < (char*)Value->timerEnd) {
        unk08->label = str_TtrcShpCollect;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    char* b = (char*)&self->shapeContainer;
    unsigned int i = (*(unsigned int (**)(void*))(*(char**)b + 0x10))(b);
    while (i != 0xFFFFFFFFu) {
        alignas(16) char buf[512];
        void* item = (*(void* (**)(void*, unsigned int, void*))(*(char**)b + 0x28))(b, i, buf);
        TtrcRec rec;
        rec.obj = item;
        rec.idx = i;
        rec.ctx = ((Struct_140b45890_a3*)input)->unk10;
        rec.src = input;
        (*(void (**)(void*, void*, TtrcRec*, void*))(*(char**)item + 0x48))(item, collector, &rec, cdBody);
        i = (*(unsigned int (**)(void*, unsigned int))(*(char**)b + 0x18))(b, i);
    }
    void* result = TlsGetValue((hkMonitorStream_m_instance));
    Struct_140b45890_v16* monitorStream = (Struct_140b45890_v16*)result;
    Struct_140b45890_v17* monitorEntry = (Struct_140b45890_v17*)monitorStream->monitorEntry;
    if ((char*)monitorEntry < (char*)monitorStream->timerEnd) {
        monitorEntry->label = str_Et;
        result = (void*)__rdtsc();
        monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return result;
}

// sub_140b459e0  name: hkpConvexListShape::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpConvexListShape, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// locals: src: GUESS (confidence: high) (named from their use)
void hkpConvexListShape::calcContentStatistics_140b459e0(void* collector /* src: GUESS (high) */) {
    SKD_FN(140b459e0);
    hkpConvexListShape* shape = this;
    hkpConvexListShape* self = shape;
    Struct_140b459e0_ar* ar = (Struct_140b459e0_ar*)collector;
    int capFlags = self->childShapes.capacityAndFlags;
    if (capFlags >= 0 || ar->unk20) {
        unsigned allocBytes = hkStatisticsCollector_getAllocatedSize(self->childShapes.data, (capFlags & 0x3fffffff) * 8);
        (*(void (**)(void*, int, const char*, void*, unsigned, unsigned))(ar->unk00)->unk28)(
            ar, 3, "ChildPtrs", self->childShapes.data,
            (unsigned)(self->childShapes.size) << 3, allocBytes);
    }
    int i = 0;
    if (self->childShapes.size > 0) {
        int off = 0;
        do {
            (*(void (**)(void*, unsigned, void*, unsigned))(ar->unk00)->unk18)(
                ar, 0, *(void**)(off + (char*)self->childShapes.data), 0);
            ++i;
            off += 8;
        } while (i < self->childShapes.size);
    }
    shape->hkReferencedObject::calcContentStatistics(collector, hkpConvexShapeClass);
}

// sub_140b459c0  name: hkpConvexListShape::getContainer  // src: LE_MAP (?getContainer@hkpConvexListShape@@UBEPBVhkpShapeContainer@@XZ, matched by vtable slot 0x4 of hkpConvexListShape)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b459c0: returns (char*)self + 0x28 if non-null, else nullptr.
void* hkpConvexListShape::getContainer_140b459c0() {
    SKD_FN(140b459c0);
    Struct_140b459c0_a1* self = (Struct_140b459c0_a1*)this;
    if (self)
        return &self->shapeContainer;
    return nullptr;
}
