// name: hkTreeRayCastJobUtil::castRayKdTree  // src: LE_MAP (?castRayKdTree@hkTreeRayCastJobUtil@@SAXPBVhkKdTree@@PAUhkpWorldRayCastCommand@@PBVhkpCollisionFilter@@PAVhkpFixedBufferRayHitCollector@@PAVhkSpu4WayCache@@44PAUhkpWorldRayCastOutput@@@Z, matched by the vtables it references: hkCpuWorldRayCastCollector,hkpFixedBufferRayHitCollector)
// locals: src: GUESS (confidence: medium) (named from their use)
// Initializes a stack hkCpuWorldRayCastCollector and invokes the broadphase raycast.
#include "types/hkpFixedBufferRayHitCollector.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14115bd20_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14115bd20_v7 {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14115bd20_v7) == 0x28, "Struct_14115bd20_v7 layout");
}

namespace {
// Struct_14115bd20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14115bd20_a2 {
    unsigned char _pad_0[0x10];
    unsigned char endPoint;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0xF];
    char enableShapeFilter;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* collidable;                        // 30  src: GUESS (medium)
    unsigned int capacity;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    char useCollector;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_14115bd20_a2) == 0x48, "Struct_14115bd20_a2 layout");
}

extern "C" char vtbl_141a987e8[];
extern "C" char vtbl_141a98828[];
extern "C" char vtbl_141a98840[];
extern "C" char vtbl_141a98868[];
extern "C" char vtbl_141a98880[];
extern "C" float DAT_141b5be28;
extern "C" void (*DAT_14333ae70)(void*, void*, void*);

extern "C" void hkpFixedBufferRayHitCollector_addRayHitImplementation(void*, void*, void*);  // 14115ba30
extern "C" void* hkKdTree_castRayIterative(void* ret_storage, void* broadphase, const void* input, const void* to, void* collector);  // 141164d40

namespace {
struct RayCastCollectorStack {
    void* vftable_base;                 // +0x00 (rsp+0x30)
    void* vftable_0;                    // +0x08 (rsp+0x38)
    void* vftable_1;                    // +0x10 (rsp+0x40)
    void* vftable_2;                    // +0x18 (rsp+0x48)
    void* output;                       // +0x20 (rsp+0x50)
    float earlyOutHitFrac;              // +0x28 (rsp+0x58)
    char hit;                           // +0x2C (rsp+0x5C)
    char pad2D[3];
    void* input0;                       // +0x30 (rsp+0x60)
    void* input1;                       // +0x38 (rsp+0x68)
    void* collidable0;                  // +0x40 (rsp+0x70)
    void* collidable1;                  // +0x48 (rsp+0x78)
    char pad50[0x20];                   // +0x50..0x6F (rsp+0x80..0x9F)
    uint32_t filterInfo;                // +0x70 (rsp+0xA0)
    uint32_t pad74;
    void* shapeKeyPtr;                  // +0x78 (rsp+0xA8)
    void* fixedCollector;               // +0x80 (rsp+0xB0)
    char pad88[0x18];                   // +0x88..0x9F
};
}  // namespace

extern "C" void sub_14115bd20(void* object /* src: GUESS (low) */, Struct_14115bd20_a2* start /* src: GUESS (medium) */, char* outputBuf /* src: GUESS (medium) */, hkpFixedBufferRayHitCollector* rayHitCollector) {
    if (!object)
        return;

    RayCastCollectorStack collector;
    void* unk30 = start->collidable;
    collector.vftable_base = vtbl_141a98828;
    collector.vftable_0 = vtbl_141a98840;
    collector.vftable_1 = vtbl_141a98868;
    collector.vftable_2 = vtbl_141a98880;
    uint32_t unk24 = start->filterInfo;
    collector.earlyOutHitFrac = kFloat_1_copy10;
    collector.hit = 0;
    collector.collidable0 = unk30;
    collector.collidable1 = unk30;
    collector.output = outputBuf;
    collector.filterInfo = unk24;
    collector.input1 = start;
    collector.input0 = start;

    Struct_14115bd20_v7* copy = 0;
    if (start->enableShapeFilter)
        copy = (Struct_14115bd20_v7*)outputBuf;
    if (copy)
        collector.shapeKeyPtr = &copy->shapeKeys;
    else
        collector.shapeKeyPtr = 0;

    if (start->useCollector) {
        if (rayHitCollector) {
            rayHitCollector->capacity = start->capacity;
            *(uint32_t*)&rayHitCollector->earlyOutHitFraction = 0x3F800000;
            (*(void**)rayHitCollector) = vtbl_141a987e8;
            *(void**)&rayHitCollector->rayCastOutputBase = unk30;
            *(void**)&rayHitCollector->nextFreeOutput = unk30;
            rayHitCollector->numOutputs = 0;
            rayHitCollector->collidableOnPpu = 0;
            g_FixedBufferRayHitCollectorAddRayHitCallbackFunc = &hkpFixedBufferRayHitCollector_addRayHitImplementation;
            collector.fixedCollector = rayHitCollector;
        } else {
            collector.fixedCollector = 0;
            g_FixedBufferRayHitCollectorAddRayHitCallbackFunc = &hkpFixedBufferRayHitCollector_addRayHitImplementation;
        }
    } else {
        collector.fixedCollector = 0;
    }

    hkKdTree_castRayIterative(&object, object, start, &start->endPoint, &collector.vftable_0);
}
