// name: hkpTransformAgent::staticGetClosestPoints  // src: GUESS (confidence: medium) (joins the transform shape's transform with the body's and calls the closest points function of the child's type)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140c8a290_bodyB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a290_bodyB {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c8a290_v11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8a290_v11 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a290_v11) == 0x1C, "Struct_140c8a290_v11 layout");
}

namespace {
// Struct_140c8a290_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a290_v4 {
    unsigned char _pad_0[0x28];
    unsigned long long childShape;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    unsigned char childTransform[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a290_v4) == 0x58, "Struct_140c8a290_v4 layout");
}

namespace {
// Struct_140c8a290_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8a290_a1 {
    Struct_140c8a290_v4* transformShape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* transform;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a290_a1) == 0x18, "Struct_140c8a290_a1 layout");
}

extern "C" void hkTransform_setMul(void*, void*, void*);  // 140aa43a0

namespace {
struct CallRec {
    unsigned long long v11;
    int v12;
    int pad;
    __m128* v13;
    char*** v14;
};
}

// Two-level table dispatch: builds a local record, then calls through a byte-indexed function table.
extern "C" long long sub_140c8a290(Struct_140c8a290_a1* bodyA /* src: GUESS (medium) */, char** bodyB /* src: GUESS (medium) */, char** input /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) {
    Struct_140c8a290_v4* unk00 = bodyA->transformShape;
    __m128 childToWorld[4];
    hkTransform_setMul(childToWorld, bodyA->transform, &unk00->childTransform);
    char* r10 = *input;
    CallRec rec;
    rec.v11 = unk00->childShape;
    rec.v12 = 0;
    rec.v13 = childToWorld;
    rec.v14 = (char***)bodyA;
    unsigned char k = *(unsigned char*)(r10 + ((long long)((Struct_140c8a290_v11*)rec.v11)->shapeType << 5) + (long long)((Struct_140c8a290_bodyB*)(*(char**)bodyB))->shapeType + 0x2B0);
    return (*(long long (**)(void*, void*, void*, void*))(r10 + 0x28 * (long long)k + 0xAC0))(&rec, bodyB, input, collector);
}
