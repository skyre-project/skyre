// name: PathingRequest::EvaluateSegmentCorner  // src: GUESS (confidence: low) (computes in/out segment directions and cross/dot sharpness, then appends a CornerNode to a scrap arr)
// sub_1412398a0: evaluates corner angle along path segment list and allocates/appends corner node into scrap array
#include "types/PathingRequest.h"
#include "types/BSNavmesh.h"
#include "engine_slots.h"
#include "types/MemoryManager.h"
#include "types/BSPathSmootherPOVSearch.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1412398a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412398a0_arr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412398a0_arr) == 0x20, "Struct_1412398a0_arr layout");
}

typedef uint64_t u64;
struct IAllocatorFunctor;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSNavmeshMath_ComputeTangentPointsToCircleFromPoint(const float* a1, float a2, const float* a3, float* a4, float* a5);  // 1411fbe10

extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Vec3 {
    float x, y, z;
};

struct PathElem {
    char* obj;                          // +0x00
    uint16_t idx;                       // +0x08
    uint16_t pad0A;                     // +0x0A
    uint32_t pad0C;                     // +0x0C
    void* ptr10;                        // +0x10
    uint16_t word18;                    // +0x18
    uint16_t pad1A;                     // +0x1A
    uint32_t pad1C;                     // +0x1C
    uint32_t dword20;                   // +0x20
    uint32_t pad24;                     // +0x24
    uint64_t pad28;                     // +0x28
    uint32_t dword30;                   // +0x30
    uint32_t pad34;                     // +0x34
};

struct PathArray {
    void* unk0;                         // +0x00
    PathElem* data;                     // +0x08
    void* unk10;                        // +0x10
    uint32_t size;                      // +0x18
};

#pragma pack(push, 4)  // retail allocates 0x48 with qword34 at +0x34; 8-aligned it was 0x50 and qword34/qword40 sat 4-8 bytes high
struct CornerNode {
    uint32_t flag0;                     // +0x00
    float x;                            // +0x04
    float y;                            // +0x08
    float z;                            // +0x0C
    float radius;                       // +0x10
    uint32_t pad14;                     // +0x14
    void* ptr18;                        // +0x18
    uint16_t word20;                    // +0x20
    uint16_t pad22;                     // +0x22
    uint32_t pad24;                     // +0x24
    uint32_t dword28;                   // +0x28
    uint32_t pad2C;                     // +0x2C
    uint32_t dword30;                   // +0x30
    uint64_t qword34;                   // +0x34
    uint32_t pad3C;                     // +0x3C
    uint64_t qword40;                   // +0x40

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        return heap->Allocate(sz, 8);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline CornerNode() {
        flag0 = 0xFFFFFFFF;
        x = NiPoint3_ZERO;
        y = g_HighProcessData_ctor_float;
        z = g_HighProcessData_ctor_float_2;
        radius = 0.0f;
        dword30 = 0x3F800000;
        qword34 = 0xFFFFFFFFFFFFFFFFULL;
        qword40 = 0;
    }
};
#pragma pack(pop)

struct ScrapFunctor {
    void* vtbl;
    char* alloc;

    __forceinline ScrapFunctor(char* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapFunctor() { _ReadWriteBarrier(); }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412398a0(BSPathSmootherPOVSearch* self /* src: GUESS (medium) */, PathArray* path /* src: GUESS (high) */, unsigned int segIndex /* src: GUESS (high) */, bool useFirst /* src: GUESS (medium) */) {
    PathElem* segs = path->data;  // src: GUESS (medium)
    size_t off = (size_t)segIndex * 0x38;  // src: GUESS (medium)
    PathElem* cur = (PathElem*)((char*)segs + off);  // src: GUESS (medium)
    float* curPt = (float*)&((clib::BSNavmeshVertex*)(((BSNavmesh*)cur->obj)->vertices.data))[(size_t)cur->idx];  // src: GUESS (medium)

    float radius = ((PathingRequest*)self->request)->actorAttributes.radius + 5.0f;  // src: GUESS (medium)

    float* startPt = &self->startTriLocationLocation.x;  // src: GUESS (medium)
    float startX = startPt[0];  // src: GUESS (medium)
    float startY = startPt[1];  // src: GUESS (medium)

    if (segIndex == 0) {
        Vec3 ptA = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
        Vec3 ptB = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
        if (BSNavmeshMath_ComputeTangentPointsToCircleFromPoint(startPt, radius, curPt, &ptA.x, &ptB.x)) {
            Vec3* sel = useFirst ? &ptA : &ptB;  // src: GUESS (medium)
            startX = sel->x;
            startY = sel->y;
        }
    } else {
        PathElem* prev = &segs[segIndex - 1];  // src: GUESS (medium)
        float* prevPt = (float*)&((clib::BSNavmeshVertex*)(((BSNavmesh*)prev->obj)->vertices.data))[(size_t)prev->idx];  // src: GUESS (medium)
        startX = prevPt[0];
        startY = prevPt[1];
    }

    float curX = curPt[0];
    float inX = startX - curX;  // src: GUESS (medium)
    float curY = curPt[1];
    float inY = startY - curY;  // src: GUESS (medium)

    float* endPt = &self->goalTriLocationLocation.x;  // src: GUESS (medium)
    float endX = endPt[0];  // src: GUESS (medium)
    float endY = endPt[1];  // src: GUESS (medium)

    if (segIndex == path->size - 1) {
        Vec3 ptA = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
        Vec3 ptB = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
        if (BSNavmeshMath_ComputeTangentPointsToCircleFromPoint(endPt, radius, curPt, &ptA.x, &ptB.x)) {
            Vec3* sel = useFirst ? &ptB : &ptA;  // src: GUESS (medium)
            endX = sel->x;
            endY = sel->y;
        }
        curX = curPt[0];
        curY = curPt[1];
    } else {
        PathElem* next = &segs[segIndex + 1];  // src: GUESS (medium)
        float* nextPt = (float*)&((clib::BSNavmeshVertex*)(((BSNavmesh*)next->obj)->vertices.data))[(size_t)next->idx];  // src: GUESS (medium)
        endX = nextPt[0];
        endY = nextPt[1];
    }

    float outX = endX - curX;  // src: GUESS (medium)
    float outY = endY - curY;  // src: GUESS (medium)

    float len1 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(inX * inX + inY * inY)));  // src: GUESS (medium)
    if (len1 > 0.000001f) {
        float inv1 = 1.0f / len1;  // src: GUESS (medium)
        inX *= inv1;
        inY *= inv1;
    } else {
        inX = 0.0f;
        inY = 0.0f;
    }

    float len2 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(outY * outY + outX * outX)));  // src: GUESS (medium)
    if (len2 > 0.000001f) {
        float inv2 = 1.0f / len2;  // src: GUESS (medium)
        outX *= inv2;
        outY *= inv2;
    } else {
        outX = 0.0f;
        outY = 0.0f;
    }

    float crossTermA, t2;  // src: GUESS (low)
    if (useFirst) {
        crossTermA = inX * outY;
        t2 = inY * outX;
    } else {
        crossTermA = inY * outX;
        t2 = inX * outY;
    }
    float cross = crossTermA - t2;  // src: GUESS (medium)
    float dot = inX * outX + inY * outY;  // src: GUESS (medium)

    // keep only sharp corners; endpoints of an open path always qualify
    if (segIndex != 0 || segIndex < path->size - 1) {
        if (dot <= 0.0f || cross >= 0.02f) {
            if (dot > 0.0f || cross >= -0.02f) {
                return;
            }
        }
    }

    CornerNode* node = new CornerNode();  // src: GUESS (medium)
    node->flag0 = (uint32_t)useFirst ^ 1;
    PathElem* elem = (PathElem*)((char*)path->data + off);  // src: GUESS (medium)
    node->ptr18 = elem->ptr10;
    node->word20 = elem->word18;
    node->dword28 = elem->dword20;
    node->x = curPt[0];
    node->y = curPt[1];
    node->z = curPt[2];
    node->radius = radius;
    *(uint32_t*)&node->qword34 = useFirst ? self->leftPOVsBuffer.size : self->rightPOVsBuffer.size;

    Struct_1412398a0_arr* arr;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    if (useFirst) {
        arr = (Struct_1412398a0_arr*)&self->leftPOVs;
        ScrapFunctor fn(((char*)arr));  // src: GUESS (low)
        idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, (IAllocatorFunctor*)&fn, arr->capacity, 8);
    } else {
        arr = (Struct_1412398a0_arr*)&self->rightPOVs;
        ScrapFunctor fn(((char*)arr));  // src: GUESS (low)
        idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, (IAllocatorFunctor*)&fn, arr->capacity, 8);
    }

    if (idx != 0xFFFFFFFF) {
        ((CornerNode**)arr->entries)[idx] = node;
    }

    ((PathElem*)((char*)path->data + off))->dword30 = *(uint32_t*)&node->qword34;

    void* cb = self->tracker;  // src: GUESS (medium)
    if (cb) {
        ((void (*)(void*, float*))(*(const BSPathSmootherObserver_vtbl**)cb)->VisitNode)(cb, &node->x);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
