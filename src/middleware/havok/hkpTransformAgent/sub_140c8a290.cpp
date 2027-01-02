// name: hkpTransformAgent::staticGetClosestPoints  // src: GUESS (confidence: medium) (joins the transform shape's transform with the body's and calls the closest points function of the child's type)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "types/hkpCdBody.h"
#include "types/hkpTransformShape.h"
#include "types/hkpShape.h"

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
extern "C" long long sub_140c8a290(hkpCdBody* bodyA /* src: GUESS (medium) */, char** bodyB /* src: GUESS (medium) */, char** input /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) {
    hkpTransformShape* unk00 = (hkpTransformShape *)bodyA->shape;
    __m128 childToWorld[4];
    hkTransform_setMul(childToWorld, bodyA->motion, &unk00->transform);
    char* r10 = *input;
    CallRec rec;
    rec.v11 = (unsigned long long)unk00->childShape.childShape;
    rec.v12 = 0;
    rec.v13 = childToWorld;
    rec.v14 = (char***)bodyA;
    unsigned char k = *(unsigned char*)(r10 + ((long long)(*(int*)&((hkpShape*)rec.v11)->type) << 5) + (long long)(*(int*)&((hkpShape*)(*(char**)bodyB))->type) + 0x2B0);
    return (*(long long (**)(void*, void*, void*, void*))(r10 + 0x28 * (long long)k + 0xAC0))(&rec, bodyB, input, collector);
}
