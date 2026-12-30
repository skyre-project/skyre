// name: hkpTransformAgent::staticLinearCast  // src: GUESS (confidence: medium) (joins the transform shape's transform with the body's and calls the linear cast of the child's type)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140c8a110_bodyB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a110_bodyB {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c8a110_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a110_dispatcher_el {
    unsigned char agentFunction[0x28];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c8a110_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8a110_v5 {
    unsigned char _pad_0[0x28];
    unsigned long long childShape;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a110_v5) == 0x30, "Struct_140c8a110_v5 layout");
}

namespace {
// Struct_140c8a110_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8a110_v12 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a110_v12) == 0x1C, "Struct_140c8a110_v12 layout");
}

extern "C" void hkTransform_setMul(void*, void*, void*);  // 140aa43a0

namespace {
struct Frame {
    unsigned long long v12;
    int v13;
    __m128* v14;
    __m128** v15;
    __m128 v16[4];
};
}

// sub_140c8a110: vtable-dispatched forwarder keyed by a byte table lookup
extern "C" __int64 sub_140c8a110(__m128** bodyA /* src: GUESS (medium) */, __int64* bodyB /* src: GUESS (medium) */, __int64* input /* src: GUESS (medium) */, __int64 collector /* src: GUESS (medium) */, __int64 startCollector /* src: GUESS (medium) */) {
    __m128* transformShape = *bodyA;
    Frame f;
    hkTransform_setMul(f.v16, bodyA[2], transformShape + 5);
    __int64 dispatcher = *input;
    f.v14 = f.v16;
    f.v15 = bodyA;
    f.v12 = ((Struct_140c8a110_v5*)transformShape)->childShape;
    f.v13 = 0;
    int idx = ((Struct_140c8a110_bodyB*)(*(char**)bodyB))->shapeType;
    int j = ((Struct_140c8a110_v12*)f.v12)->shapeType;
    unsigned char b = *(unsigned char*)(dispatcher + 0x20 * j + idx + 0x2B0);
    __int64 k = (__int64)b + 0x45;
    typedef __int64 (*Fn)(void*, __int64*, __int64*, __int64, __int64);
    Fn fn = *(Fn*)&((Struct_140c8a110_dispatcher_el*)dispatcher)[k].agentFunction[0];
    return fn(&f, bodyB, input, collector, startCollector);
}
