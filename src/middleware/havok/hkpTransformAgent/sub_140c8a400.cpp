// name: hkpTransformAgent::staticGetPenetrations  // src: GUESS (confidence: medium) (joins the transform shape's transform with the body's and calls the penetration function of the child's type)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8a400: builds a 64-byte temp via sub_140aa43a0, then table-dispatches through *a3.
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpTransformShape.h"
#include "types/hkpShape.h"
#include <intrin.h>

namespace {
// Struct_140c8a400_dispatcher_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a400_dispatcher_h {
    unsigned char _pad_0[0xAB8];
    unsigned char agentFunctions[0x8];  // AB8  src: GUESS (medium)
};
}

namespace {
// Struct_140c8a400_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a400_dispatcher_el {
    unsigned char agentFunction[0x28];  // 00  src: GUESS (medium)
};
}

extern "C" void hkTransform_setMul(void* out, void* a, void* b);  // 140aa43a0

extern "C" long long sub_140c8a400(__m128** bodyA /* src: GUESS (medium) */, long long* bodyB /* src: GUESS (medium) */, long long* input /* src: GUESS (medium) */, hkpCdBodyPairCollector* collector /* src: GUESS (medium) */) {
    __m128* transformShape = *bodyA;
    __m128 childToWorld[4];
    hkTransform_setMul(childToWorld, bodyA[2], &((hkpTransformShape*)transformShape)->transform);
    char* dispatcher = (char*)*input;
    struct {
        unsigned long long v11;
        int v12;
        __m128* v13;
        __m128** v14;
    } f;
    f.v11 = (unsigned long long)((hkpTransformShape*)transformShape)->childShape.childShape;
    f.v12 = 0;
    f.v13 = childToWorld;
    f.v14 = bodyA;
    typedef long long (*Fn)(unsigned long long*, long long*, long long*, void*);
    unsigned char b = *(unsigned char*)(dispatcher + ((long long)(*(int*)&((hkpShape*)f.v11)->type) << 5) + (*(int*)&((hkpShape*)(*bodyB))->type) + 0x2b0);
    Fn fn = *(Fn*)&((Struct_140c8a400_dispatcher_el*)((Struct_140c8a400_dispatcher_h*)dispatcher)->agentFunctions)[(long long)b].agentFunction[0];
    return fn(&f.v11, bodyB, input, collector);
}
