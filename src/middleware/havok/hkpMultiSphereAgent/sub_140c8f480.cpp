// name: hkpMultiSphereAgent::staticGetPenetrations  // src: GUESS (confidence: medium) (makes a sphere shape for each sphere and calls the penetration function of its type; the symmetric version calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8f480: copies a source transform block, calls sub_140b3a8f0, then loops over entries dispatching a vtable call per entry.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140c8f480_dispatcher_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8f480_dispatcher_h {
    unsigned char _pad_0[0xAB8];
    unsigned char agentFunctions[0x8];  // AB8  src: GUESS (medium)
};
}

namespace {
// Struct_140c8f480_bodyB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8f480_bodyB {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c8f480_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8f480_dispatcher_el {
    unsigned char agentFunction[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c8f480_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8f480_raw {
    unsigned char _pad_0[0xA0];
    float unkA0;                        // A0
    short unkA4;                        // A4
    short unkA6;                        // A6
    short unkA8;                        // A8
    unsigned char _pad_AA[0x2];
};
static_assert(sizeof(Struct_140c8f480_raw) == 0xAC, "Struct_140c8f480_raw layout");
}

extern "C" void hkpSphereShape_ctor(void* p, float z);  // 140b3a8f0

namespace {
struct Blk {
    __m128 v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v33;
    short v34, v35, v36;
    char v37, v38, v39;
};
struct Ctx40 {
    char d[0x18];
    int v41;
    float v42;
    char rest[0x20];
};  // retail slot 0x40; sub_140b3a8f0 writes +0x20
struct CallArg {
    void* p;
    int i;
    __m128* r;
    __m128** a;
};
typedef __m128* (*VFn)(void*, __int64, __int64*, char*);
}

extern "C" __m128* sub_140c8f480(__m128** bodyA /* src: GUESS (medium) */, __int64 bodyB /* src: GUESS (medium) */, __int64* input /* src: GUESS (medium) */, char* collector /* src: GUESS (medium) */) {
    __m128* transform = bodyA[2];
    __m128* sphereShape = *bodyA;
    Struct_140c8f480_raw* raw = (Struct_140c8f480_raw*)transform;
    Blk b;
    b.v23 = transform[0];
    b.v24 = transform[1];
    b.v25 = transform[2];
    b.v26 = transform[3];
    b.v27 = transform[4];
    b.v28 = transform[5];
    b.v29 = transform[6];
    b.v30 = transform[7];
    b.v31 = transform[8];
    b.v32 = transform[9];
    b.v33 = raw->unkA0;
    b.v34 = raw->unkA4;
    b.v35 = raw->unkA6;
    b.v36 = raw->unkA8;
    b.v37 = ((char*)raw)[0xaa];
    b.v38 = ((char*)raw)[0xab];
    b.v39 = ((char*)raw)[0xac];
    Ctx40 ctx;
    hkpSphereShape_ctor(ctx.d, 0.0f);
    __m128* result = &b.v23;
    int index = 0;
    CallArg arg;
    arg.r = &b.v23;
    arg.a = bodyA;
    if (sphereShape[2].m128_i32[0] > 0) {
        __m128* cursor = sphereShape + 3;
        long long shapeTypeB = ((Struct_140c8f480_bodyB*)(*(char**)bodyB))->shapeType;
        do {
            char* dispatcher = (char*)*input;
            b.v26 = _mm_add_ps(
                _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0x55), b.v24),
                        _mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0), b.v23)),
                    _mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xAA), b.v25)),
                bodyA[2][3]);
            ctx.v42 = ((float*)cursor)[3];
            arg.p = ctx.d;
            arg.i = index;
            unsigned char k = ((unsigned char*)dispatcher)[shapeTypeB + 0x20 * (long long)ctx.v41 + 0x2b0];
            VFn fn = *(VFn*)&((Struct_140c8f480_dispatcher_el*)((Struct_140c8f480_dispatcher_h*)dispatcher)->agentFunctions)[(size_t)k].agentFunction[0];
            result = fn(&arg, bodyB, input, collector);
            if (collector[8]) break;
            ++index;
            ++cursor;
        } while (index < sphereShape[2].m128_i32[0]);
    }
    return result;
}
