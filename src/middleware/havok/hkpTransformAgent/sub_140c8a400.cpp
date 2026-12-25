// name: hkpTransformAgent::staticGetPenetrations  // src: GUESS (confidence: medium) (joins the transform shape's transform with the body's and calls the penetration function of the child's type)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8a400: builds a 64-byte temp via sub_140aa43a0, then table-dispatches through *a3.
#include "types/hkpCdBodyPairCollector.h"
#include <intrin.h>

namespace {
// Struct_140c8a400_dispatcher_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a400_dispatcher_h {
    unsigned char _pad_0[0xAB8];
    unsigned char unkAB8[0x8];  // AB8
};
}

namespace {
// Struct_140c8a400_bodyB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a400_bodyB {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}

namespace {
// Struct_140c8a400_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a400_dispatcher_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140c8a400_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8a400_v4 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x20];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8a400_v4) == 0x58, "Struct_140c8a400_v4 layout");
}

namespace {
// Struct_140c8a400_v11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8a400_v11 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c8a400_v11) == 0x1C, "Struct_140c8a400_v11 layout");
}

extern "C" void hkTransform_setMul(void* out, void* a, void* b);  // 140aa43a0

extern "C" long long sub_140c8a400(__m128** bodyA /* src: GUESS (medium) */, long long* bodyB /* src: GUESS (medium) */, long long* input /* src: GUESS (medium) */, hkpCdBodyPairCollector* collector /* src: GUESS (medium) */) {
    __m128* transformShape = *bodyA;
    __m128 childToWorld[4];
    hkTransform_setMul(childToWorld, bodyA[2], ((Struct_140c8a400_v4*)transformShape)->unk50);
    char* dispatcher = (char*)*input;
    struct {
        unsigned long long v11;
        int v12;
        __m128* v13;
        __m128** v14;
    } f;
    f.v11 = ((Struct_140c8a400_v4*)transformShape)->unk28;
    f.v12 = 0;
    f.v13 = childToWorld;
    f.v14 = bodyA;
    typedef long long (*Fn)(unsigned long long*, long long*, long long*, void*);
    unsigned char b = *(unsigned char*)(dispatcher + ((long long)((Struct_140c8a400_v11*)f.v11)->unk18 << 5) + ((Struct_140c8a400_bodyB*)(*bodyB))->unk18 + 0x2b0);
    Fn fn = *(Fn*)&((Struct_140c8a400_dispatcher_el*)((Struct_140c8a400_dispatcher_h*)dispatcher)->unkAB8)[(long long)b].unk00[0];
    return fn(&f.v11, bodyB, input, collector);
}
