// name: hkpCollectionAgent3::process  // src: LE_MAP (?process@hkpCollectionAgent3@@YAPAXABUhkpAgent3ProcessInput@@PAUhkpAgentEntry@@PAXPAVhkVector4@@AAUhkpProcessCollisionOutput@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140c345b0: Havok TtColl3 collision query wrapper
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c345b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c345b0_cur {
    unsigned char _pad_0[0x8];
    unsigned int tsc;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c345b0_cur) == 0xC, "Struct_140c345b0_cur layout");
}

namespace {
// Struct_140c345b0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c345b0_curEnd {
    unsigned char _pad_0[0x8];
    unsigned int tsc;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c345b0_curEnd) == 0xC, "Struct_140c345b0_curEnd layout");
}

// Opaque_140c345b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_a2;

// Opaque_140c345b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_a3;

// Opaque_140c345b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_a4;

// Opaque_140c345b0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_a5;

// Opaque_140c345b0_newShape: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_newShape;

namespace {
// Struct_140c345b0_origBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c345b0_origBody {
    unsigned char _pad_0[0x10];
    unsigned long long motion;           // 10  src: GUESS (medium)
    unsigned long long parent;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char transform[0x30];  // +30  src: GUESS (medium)
    double translation;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140c345b0_origBody) == 0x68, "Struct_140c345b0_origBody layout");
}

namespace {
// Struct_140c345b0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c345b0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c345b0_tls) == 0x20, "Struct_140c345b0_tls layout");
}

namespace {

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct CollInput {
    const void* bodyA;
    uint64_t f08;
    const void* bodyB;
    uint64_t f18;
    uint64_t f20;
    uint64_t pad28;
    __m128 f30;
    __m128 f40;
    __m128 f50;
    __m128 f60;
    float f70;
    int pad74[3];
    __m128 f80;
};

struct alignas(16) TempCdBody {
    void* shape;                        // +0x00 (rsp+0x30)
    uint32_t shapeKey;                  // +0x08 (rsp+0x38)
    uint32_t pad0C;                     // +0x0C
    const void* motion;                 // +0x10 (rsp+0x40)
    const void* parent;                 // +0x18 (rsp+0x48)
    uint8_t f20;                        // +0x20 (rsp+0x50)
    uint8_t f21;                        // +0x21 (rsp+0x51)
    uint16_t f22;                       // +0x22 (rsp+0x52)
    int32_t f24;                        // +0x24 (rsp+0x54)
    uint8_t f28;                        // +0x28 (rsp+0x58)
    uint8_t f29;                        // +0x29 (rsp+0x59)
    uint8_t f2A;                        // +0x2A (rsp+0x5A)
    uint8_t pad2B;                      // +0x2B
    int32_t f2C;                        // +0x2C (rsp+0x5C)
    __m128 transform[3];                // +0x30 (rsp+0x60)
    double extra60;                     // +0x60 (rsp+0x90)
    float extra68;                      // +0x68 (rsp+0x98)
};

struct ShapeContainer {
    void** vftable;                     // +0x00 (rbp+0x30)
    uint64_t f08[5];                    // +0x08..+0x28
    ArrData arr;                        // +0x30 (rbp+0x60)
    char inlineBuf[0x80];               // +0x40
};

}  // namespace

extern "C" uint32_t DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void** DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkpCollidable_BoundingVolumeData_ctor(void* self);  // 140b3b520
extern "C" char* hkpListShape_ctor_3ffa0(char* self, char* shapeArray, int numShapes, int reference);  // 140b3ffa0
extern "C" char* hkpCollectionCollectionAgent3_process(const CollInput* collInput, void* a2, char* agentSlot, void* a4, void* outBuf);  // 140c33280

extern "C" char* sub_140c345b0(const CollInput* collData /* src: GUESS (low) */, Opaque_140c345b0_a2* outList /* src: GUESS (low) */, Opaque_140c345b0_a3* cachePtr /* src: GUESS (low) */, Opaque_140c345b0_a4* scratchA /* src: GUESS (low) */, Opaque_140c345b0_a5* scratchB /* src: GUESS (low) */) {
    Struct_140c345b0_tls* tls = (Struct_140c345b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c345b0_cur* cur = (Struct_140c345b0_cur*)tls->current;
    if ((uint64_t)cur < tls->end) {
        *(const char**)cur = "TtColl3";
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->current = (uint64_t)cur + 0x10;
    }

    const u64* body0 = (u64*)collData->bodyA;
    CollInput localInput;
    localInput.bodyA = body0;
    localInput.f08 = collData->f08;
    localInput.bodyB = collData->bodyB;
    localInput.f18 = collData->f18;
    localInput.f20 = collData->f20;
    localInput.f30 = collData->f30;
    localInput.f40 = collData->f40;
    localInput.f50 = collData->f50;
    localInput.f60 = collData->f60;
    localInput.f70 = collData->f70;
    localInput.f80 = collData->f80;

    uint64_t shapePtr = *body0;

    TempCdBody tempBody;
    tempBody.shape = nullptr;
    tempBody.shapeKey = 0xFFFFFFFF;
    tempBody.motion = nullptr;
    tempBody.parent = nullptr;
    tempBody.f20 = 0;
    tempBody.f24 = 0;
    *(uint16_t*)&tempBody.f28 = 0x7F00;
    tempBody.f2C = 0;
    tempBody.f2A = 0xFF;

    hkpCollidable_BoundingVolumeData_ctor(tempBody.transform);
    tempBody.extra68 = -1.0f;
    tempBody.f29 = (uintptr_t)&tempBody - (uintptr_t)&tempBody.f24;
    tempBody.f21 = 8;
    tempBody.f22 = 0;

    ShapeContainer container;
    Opaque_140c345b0_newShape* newShape = (Opaque_140c345b0_newShape*)hkpListShape_ctor_3ffa0((char*)&container, (char*)&shapePtr, 1, 0);

    const Struct_140c345b0_origBody* origBody = (Struct_140c345b0_origBody*)collData->bodyA;
    if ((const uint64_t)origBody->parent == 0) {
        const __m128* srcTf = (const __m128*)&origBody->transform[0];
        tempBody.transform[0] = _mm_loadu_ps((const float*)&srcTf[0]);
        tempBody.transform[1] = _mm_loadu_ps((const float*)&srcTf[1]);
        tempBody.transform[2] = _mm_loadu_ps((const float*)&srcTf[2]);
        tempBody.extra60 = origBody->translation;
    }

    tempBody.parent = (const void*)origBody->parent;
    tempBody.motion = (const void*)origBody->motion;
    localInput.bodyA = &tempBody;
    tempBody.shape = newShape;
    localInput.bodyB = origBody;
    tempBody.shapeKey = 0xFFFFFFFF;

    char* result = hkpCollectionCollectionAgent3_process(&localInput, outList, (char*)cachePtr, scratchA, scratchB);

    int cap = container.arr.capAndFlags & 0x3FFFFFFF;
    if (container.arr.capAndFlags < 0) {
        int count = cap * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &container.arr, count > 0 ? count : 0, 0x20);
    }
    container.arr.size = 0;
    ((void(__fastcall*)(ShapeContainer*, uint32_t))((const PolymorphicObject_vtbl*)container.vftable)->DeletingDtor)(&container, 0);

    Struct_140c345b0_tls* tlsEnd = (Struct_140c345b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c345b0_curEnd* curEnd = (Struct_140c345b0_curEnd*)tlsEnd->current;
    if ((uint64_t)curEnd < tlsEnd->end) {
        *(void**)curEnd = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        tlsEnd->current = (uint64_t)curEnd + 0x10;
    }

    return result;
}
