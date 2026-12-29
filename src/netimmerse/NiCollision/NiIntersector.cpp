// NiIntersector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiIntersector.h
#include "types/NiIntersector.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
typedef float (*EvalFn)(void*, float*, float*, float);
typedef void (*ApplyFn)(void*, float*, float*);

__forceinline float Eval(char* o, float* a, float* b, float t) {
    return (*(EvalFn*)(*(char**)o + 0x18))(o, a, b, t);
}
__forceinline void Apply(char* o, float* a, float* b) {
    (*(ApplyFn*)(*(char**)o + 0x20))(o, a, b);
}
}
extern "C" char DAT_141a51490[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140f43660_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f43660_p {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
};
static_assert(sizeof(Struct_140f43660_p) == 0x3C, "Struct_140f43660_p layout");
}
extern "C" char vtbl_141a51490[];

// sub_140f43710  name: NiIntersector::Find  // src: FO4_PDB (NiIntersector::Find, vtable sim 0.69)
// sub_140f43710: iterative root-step solver over virtual evaluator (vtbl+0x18) and apply hook (vtbl+0x20).
void NiIntersector::Find(float* pointA /* src: GUESS (low) */, float* pointB /* src: GUESS (low) */) {
    SKD_FN(140f43710);
    float t = 0.0f;  // src: GUESS (medium) current root parameter
    float fa = Eval((char*)this, pointA, pointB, 0.0f);  // src: GUESS (medium) evaluator value at t
    if (fa <= -this->pseudodistanceThreshold) {
        *(long long*)&this->intersectionType = 3;
        Apply((char*)this, pointA, pointB);
        return;
    }
    if (fa <= 1.1920929e-7f) {
        *(long long*)&this->intersectionType = 2;
        Apply((char*)this, pointA, pointB);
        return;
    }
    if (pointB[0] != pointA[0] || pointB[1] != pointA[1] || pointB[2] != pointA[2]) {
        float slope = (fa - Eval((char*)this, pointA, pointB, -this->derivativeTimeStep)) * this->invDerivativeTimeStep;  // src: GUESS (medium) finite-difference slope
        if (slope < 0.0f) {
            float fb = Eval((char*)this, pointA, pointB, this->maxTime);  // src: GUESS (medium) evaluator at upper bound
            if (fb <= 0.0f ||
                (fb - Eval((char*)this, pointA, pointB, this->maxTime - this->derivativeTimeStep)) * this->invDerivativeTimeStep >= 0.0f) {
                int iter = 1;  // src: GUESS (medium) Newton iteration counter
                if (this->maxIterations < 1)
                    goto LABEL_16;
                for (;;) {
                    t = t - fa / slope;
                    if (t > this->maxTime)
                        goto FALLBACK;
                    fa = Eval((char*)this, pointA, pointB, t);
                    if (fa <= this->pseudodistanceThreshold) {
                        this->contactTime = t;
                        this->intersectionType = 2;
                        Apply((char*)this, pointA, pointB);
                        return;
                    }
                    slope = (fa - Eval((char*)this, pointA, pointB, t - this->derivativeTimeStep)) * this->invDerivativeTimeStep;
                    if (slope >= 0.0f)
                        goto FALLBACK;
                    if (++iter > this->maxIterations)
                        goto LABEL_16;
                }
            }
        }
    }
FALLBACK:
    this->intersectionType = 1;
    *(int*)&this->contactTime = 0x7f7fffff;
    return;
LABEL_16:
    this->contactTime = t;
    this->intersectionType = 2;
    Apply((char*)this, pointA, pointB);
}

// sub_140f43980  name: NiIntersector::`scalar deleting destructor'  // src: FO4_PDB (NiIntersector::`scalar deleting destructor', vtable sim 0.73)
// NiIntersector scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x40); return this.
NiIntersector* NiIntersector::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f43980);
    *((void**)this) = NiIntersector_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}

namespace {
// ResetBounds_140f43660: sets the six floats at 0x24 (contactPointX first) to FLT_MAX.
__forceinline void ResetBounds_140f43660(uint32_t* words) {
    for (int i = 0; i < 6; ++i)
        words[i] = 0x7F7FFFFFu;
}
}

// sub_140f43660  name: NiIntersector::NiIntersector  // src: FO4_PDB (NiIntersector::NiIntersector, Diaphora partial match (Local affinity, ratio 0.908), agrees with candidate rank 1)
// sub_140f43660: NiIntersector constructor
// body: MUDCRAB (unmapped/support/Objectf43660.cpp)
NiIntersector* NiIntersector::Construct_140f43660(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value2 /* src: GUESS (low) */, int iterationLimit /* src: GUESS (medium) */) {
    SKD_FN(140f43660);
    *(void**)this = vtbl_141a51490;
    ResetBounds_140f43660((uint32_t*)&this->contactPointX);
    this->maxIterations = iterationLimit;
    this->intersectionType = 0;
    *(uint32_t*)&this->contactTime = 0x7F7FFFFFu;
    this->maxTime = value0;
    this->invDerivativeTimeStep = 1.0f / value1;
    this->derivativeTimeStep = value1;
    this->pseudodistanceThreshold = value2;
    return this;
}
