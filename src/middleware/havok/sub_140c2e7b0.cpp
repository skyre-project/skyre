// name: hkBoxBoxAgent3::process  // src: LE_MAP (?process@hkBoxBoxAgent3@@YAPAXABUhkpAgent3ProcessInput@@PAUhkpAgentEntry@@PAXPAVhkVector4@@AAUhkpProcessCollisionOutput@@@Z, matched by unique string "TtBoxBox3")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2e7b0: TLS-traced SIMD bounding-box setup; calls sub_140c90210, copies a flag byte, returns a3+0x40.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_trace_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_trace_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c2e7b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2e7b0_a3 {
    unsigned char _pad_0[0x40];
    unsigned char agentDataEnd[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2e7b0_a3) == 0x48, "Struct_140c2e7b0_a3 layout");
}

namespace {
// Struct_140c2e7b0_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2e7b0_v20 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2e7b0_v20) == 0x14, "Struct_140c2e7b0_v20 layout");
}

namespace {
// Struct_140c2e7b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2e7b0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char rotationRowX[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationRowY[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationRowZ[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char translation[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2e7b0_a1) == 0x68, "Struct_140c2e7b0_a1 layout");
}

namespace {
// Struct_140c2e7b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2e7b0_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char halfExtents[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2e7b0_unk00) == 0x38, "Struct_140c2e7b0_unk00 layout");
}

namespace {
struct Struct_140c2e7b0_v11;
}
namespace {
struct Struct_140c2e7b0_v12;
}
namespace {
// Struct_140c2e7b0_A: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2e7b0_A {
    Struct_140c2e7b0_v11* bodyA;        // 00  src: GUESS (medium)
    Struct_140c2e7b0_v12* bodyB;        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_140c2e7b0_v20* collisionInput;        // 18  src: GUESS (medium)
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140c2e7b0_A) == 0x28, "Struct_140c2e7b0_A layout");
}

namespace {
// Struct_140c2e7b0_v11_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c2e7b0_v11::unk00; class not known)
struct Struct_140c2e7b0_v11_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2e7b0_v11_unk00) == 0x38, "Struct_140c2e7b0_v11_unk00 layout");
}

namespace {
// Struct_140c2e7b0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2e7b0_v11 {
    Struct_140c2e7b0_v11_unk00* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* collisionInput;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2e7b0_v11) == 0x18, "Struct_140c2e7b0_v11 layout");
}

namespace {
// Struct_140c2e7b0_v12_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c2e7b0_v12::unk00; class not known)
struct Struct_140c2e7b0_v12_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2e7b0_v12_unk00) == 0x38, "Struct_140c2e7b0_v12_unk00 layout");
}

namespace {
// Struct_140c2e7b0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2e7b0_v12 {
    Struct_140c2e7b0_v12_unk00* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2e7b0_v12) == 0x18, "Struct_140c2e7b0_v12 layout");
}

extern "C" DWORD DAT_14325a8e0;
extern "C" char DAT_141a11b98[];
extern "C" char DAT_1419c09c0[];
extern "C" float DAT_141b5bdd0;
extern "C" void hkpBoxBoxCollisionDetection_calcManifold(void* frame, void* mf);  // 140c90210

namespace {
// hkfix: the frame (rsp+0x20..0x170 in retail, 0x150 bytes) is also WRITTEN by sub_140c90210 past the fields
// this function fills (movaps [rcx+0xe0] / [rcx+0xf0] cached transforms, read back by its callees). The old
// 0xe0-byte struct let those stores trash our stack.
struct Frame {
    void* v27[8];                                        // +0x00
    __m128 v28, v29, v30, v31, v32, v33, v34, v35, v36;  // +0x40..+0xd0
    unsigned int v37;                                    // +0xd0
    float v38;                                           // +0xd4
    __m128 scratch0;                                     // +0xe0 (written by sub_140c90210)
    __m128 scratch1;                                     // +0xf0 (written by sub_140c90210)
    char tail[0x50];                                     // +0x100..+0x150
};
static_assert(sizeof(Frame) == 0x150, "Frame");

__forceinline void trace(void* tag) {
    void** val = (void**)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = (uint64_t)val[1];
    if (cur < (uint64_t)val[3]) {
        *(void**)cur = tag;
        uint64_t t = __rdtsc();
        ((Struct_trace_cur*)cur)->unk08 = t;
        val[1] = (void*)&((Struct_trace_cur*)cur)->unk10[0];
    }
}

__forceinline __m128 splat_add(char* p, __m128 vec) {
    __m128 s = _mm_load_ss((float*)p);
    return _mm_add_ps(_mm_shuffle_ps(s, s, 0), vec);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c2e7b0(void*** self /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, Struct_140c2e7b0_a3* manifold, void* unusedArg /* src: GUESS (low) */, void* a5) {
    trace(str_TtBoxBox3);

    Struct_140c2e7b0_A* A = (Struct_140c2e7b0_A*)self;
    Struct_140c2e7b0_v11* unk00 = A->bodyA;
    Struct_140c2e7b0_v12* unk08 = A->bodyB;
    __m128 separatingNormal = *(__m128*)((Struct_140c2e7b0_a1*)self)->translation;
    char** unk10 = (char**)unk08->motion;
    __m128 rotationRowA = *(__m128*)((Struct_140c2e7b0_a1*)self)->rotationRowX;
    __m128 rotationRowB = *(__m128*)((Struct_140c2e7b0_a1*)self)->rotationRowY;
    __m128 centerB = splat_add((char*)&unk08->shape->unk20, *(__m128*)((Struct_140c2e7b0_unk00*)unk08->shape)->halfExtents);
    char** collisionInput = (char**)unk00->collisionInput;
    __m128 halfExtentsA = splat_add((char*)&unk00->shape->unk20, *(__m128*)((Struct_140c2e7b0_unk00*)unk00->shape)->halfExtents);
    Struct_140c2e7b0_v20* unk18 = A->collisionInput;
    __m128 boxShapeB = _mm_load_ss(&unk18->tolerance);
    char* unk20 = (char*)A->unk20;

    Frame f;
    f.v30 = *(__m128*)((Struct_140c2e7b0_a1*)self)->rotationRowZ;
    f.v31 = separatingNormal;
    f.v38 = kFloat_0p01_copy3;
    f.v27[2] = unk18;
    __m128 radiusVector = _mm_shuffle_ps(boxShapeB, boxShapeB, 0);
    f.v27[3] = unk20;
    f.v27[5] = collisionInput;
    f.v27[6] = unk10;
    f.v35 = _mm_add_ps(radiusVector, halfExtentsA);
    f.v37 = _mm_cvtsi128_si32(_mm_castps_si128(boxShapeB));
    f.v27[0] = unk00;
    f.v27[1] = unk08;
    f.v27[4] = a5;
    f.v28 = rotationRowA;
    f.v29 = rotationRowB;
    f.v32 = halfExtentsA;
    f.v33 = centerB;
    f.v36 = _mm_add_ps(radiusVector, centerB);
    f.v34 = radiusVector;

    hkpBoxBoxCollisionDetection_calcManifold(&f, manifold);

    out[2] = ((char*)manifold)[0x21];

    trace(str_Et);

    return (char*)&manifold->agentDataEnd;
}
