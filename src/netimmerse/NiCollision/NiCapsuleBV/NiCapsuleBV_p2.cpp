// NiCapsuleBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCapsuleBV.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiCapsuleBV.cpp.
#include <windows.h>
#include "types/NiCapsuleBV.h"
#include "global_names.h"  // global names
struct NiCapsuleBV;
struct NiCapsuleSphereIntersector;
struct NiIntersector;
struct NiPoint3;
struct NiSphereBV;
// Opaque_140f39210_endPoint: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f39210_endPoint;
// Opaque_140f39210_startPoint: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f39210_startPoint;
namespace {
// Struct_140f39210_ctxPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f39210_ctxPtr {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
};
static_assert(sizeof(Struct_140f39210_ctxPtr) == 0x18, "Struct_140f39210_ctxPtr layout");
}
namespace {
// Struct_140f39210_origin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f39210_origin {
    unsigned char _pad_0[0x3C];
    float unk3C;  // 3C
};
static_assert(sizeof(Struct_140f39210_origin) == 0x40, "Struct_140f39210_origin layout");
}
extern "C" char DAT_141b5bdc4[];
extern "C" char DAT_1417ed698[];
extern "C" NiCapsuleSphereIntersector* NiCapsuleSphereIntersector_ctor(NiCapsuleSphereIntersector* a, const NiCapsuleBV* b, const NiSphereBV* c, float d, float e, float f, int g);
extern "C" void NiIntersector_Find(NiIntersector* a, void* b, void* c);
extern "C" void NiIntersector_dtor(NiIntersector* a);
extern "C" unsigned int NiIntersector_GetIntersectionType(NiIntersector* a);
extern "C" float NiIntersector_GetContactTime(NiIntersector* a);
extern "C" const NiPoint3* NiIntersector_GetContactPoint(NiIntersector* a);
extern "C" const NiPoint3* NiIntersector_GetContactNormal(NiIntersector* a);
struct NiCapsuleCapsuleIntersector;
// Opaque_140f39350_inA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f39350_inA;
// Opaque_140f39350_inB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f39350_inB;
extern "C" NiCapsuleCapsuleIntersector* NiCapsuleCapsuleIntersector_ctor(NiCapsuleCapsuleIntersector* o, const NiCapsuleBV* a2, const NiCapsuleBV* a4, float f, float c5, float c6, int n);
extern "C" char DAT_141b5c730[];
namespace {
struct Obj {
    char d[104];
    ~Obj() { NiIntersector_dtor((NiIntersector*)d); }
};
}

// sub_140f39210  name: NiCapsuleBV::CapsuleSphereFindIntersect  // src: FO4_PDB (NiCapsuleBV::CapsuleSphereFindIntersect, callerprop (fixpoint) sim 0.73)
// sub_140f39210: init 104-byte helper, extract vec3 result(s) with optional negated copy.
// static
bool NiCapsuleBV::CapsuleSphereFindIntersect(float scale /* src: GUESS (low) */, void* origin__p, void* startPoint__p, void* ctxPtr__p, void* endPoint__p, float* outDist /* src: GUESS (medium) */, unsigned int* outVec /* src: GUESS (medium) */, bool wantNegated /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */, float* outNegDir /* src: GUESS (medium) */) {
    SKD_FN(140f39210);
    Struct_140f39210_origin* origin /* src: GUESS (low) */ = (Struct_140f39210_origin*)origin__p;
    Opaque_140f39210_startPoint* startPoint /* src: GUESS (low) */ = (Opaque_140f39210_startPoint*)startPoint__p;
    Struct_140f39210_ctxPtr* ctxPtr /* src: GUESS (low) */ = (Struct_140f39210_ctxPtr*)ctxPtr__p;
    Opaque_140f39210_endPoint* endPoint /* src: GUESS (low) */ = (Opaque_140f39210_endPoint*)endPoint__p;
    char collisionBuf[104];  // src: GUESS (medium)
    // sub_140f45fe0 = NiCapsuleSphereIntersector ctor: sets up the cast context
    NiCapsuleSphereIntersector_ctor((NiCapsuleSphereIntersector*)collisionBuf, (const NiCapsuleBV*)origin, (const NiSphereBV*)ctxPtr, scale, *(float*)kFloat_0p001, *(float*)kFloat_0p0001, 0x20);
    // sub_140f43710 = NiIntersector::Find: solves the hit parameter along start->end
    NiIntersector_Find((NiIntersector*)collisionBuf, startPoint, endPoint);
    *outDist = NiIntersector_GetContactTime((NiIntersector*)collisionBuf);
    if (NiIntersector_GetIntersectionType((NiIntersector*)collisionBuf) == 3 || NiIntersector_GetIntersectionType((NiIntersector*)collisionBuf) == 2) {
        unsigned int* srcVec = (unsigned int*)NiIntersector_GetContactPoint((NiIntersector*)collisionBuf);  // src: GUESS (medium)
        outVec[0] = srcVec[0];
        outVec[1] = srcVec[1];
        outVec[2] = srcVec[2];
        if (wantNegated) {
            float* dirVec = (float*)NiIntersector_GetContactNormal((NiIntersector*)collisionBuf);  // src: GUESS (medium)
            float dirX = dirVec[0];  // src: GUESS (medium)
            outDir[0] = dirX;
            float dirY = dirVec[1];  // src: GUESS (medium)
            outDir[1] = dirY;
            float dirZ = dirVec[2];  // src: GUESS (medium)
            outDir[2] = dirZ;
            outNegDir[0] = -dirX;
            outNegDir[1] = -dirY;
            outNegDir[2] = -dirZ;
        }
        bool result = true;  // src: GUESS (medium)
        NiIntersector_dtor((NiIntersector*)collisionBuf);
        return result;
    }
    bool result = false;  // src: GUESS (medium)
    NiIntersector_dtor((NiIntersector*)collisionBuf);
    return result;
}

// sub_140f39350  name: NiCapsuleBV::CapsuleCapsuleFindIntersect  // src: FO4_PDB (NiCapsuleBV::CapsuleCapsuleFindIntersect, callerprop (fixpoint) sim 0.73)
// Reconstructed sub_140f39350: builds a 104-byte helper object, derives vector outputs, returns success flag.
// static
unsigned char NiCapsuleBV::CapsuleCapsuleFindIntersect(float maxDistance /* src: GUESS (low) */, NiCapsuleBV* ctx /* src: GUESS (low) */, void* inA__p, NiCapsuleBV* ptrArg /* src: GUESS (low) */, void* inB__p, float* outFloat /* src: GUESS (medium) */, unsigned int* outVec /* src: GUESS (medium) */, char wantDir /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */, float* outDirNeg /* src: GUESS (medium) */) {
    SKD_FN(140f39350);
    Opaque_140f39350_inA* inA /* src: GUESS (low) */ = (Opaque_140f39350_inA*)inA__p;
    Opaque_140f39350_inB* inB /* src: GUESS (low) */ = (Opaque_140f39350_inB*)inB__p;
    unsigned char result;  // src: GUESS (high)
    Obj o;  // src: GUESS (medium) temp 104-byte helper object, destroyed on return
    NiCapsuleCapsuleIntersector_ctor((NiCapsuleCapsuleIntersector*)o.d, ctx, ptrArg, maxDistance, *(float*)kFloat_0p001, *(float*)kFloat_0p0001, 0x20);
    NiIntersector_Find((NiIntersector*)o.d, inA, inB);
    *outFloat = NiIntersector_GetContactTime((NiIntersector*)o.d);
    if (NiIntersector_GetIntersectionType((NiIntersector*)o.d) == 3 || NiIntersector_GetIntersectionType((NiIntersector*)o.d) == 2) {
        unsigned int* vec = (unsigned int*)NiIntersector_GetContactPoint((NiIntersector*)o.d);  // src: GUESS (medium) vector returned by helper
        *outVec = vec[0];
        outVec[1] = vec[1];
        outVec[2] = vec[2];
        if (wantDir) {
            float* dir = (float*)NiIntersector_GetContactNormal((NiIntersector*)o.d);  // src: GUESS (medium) direction vector from helper
            float dirX = dir[0];  // src: GUESS (medium) x component
            *outDir = dirX;
            float dirY = dir[1];  // src: GUESS (medium) y component
            outDir[1] = dirY;
            float dirZ = dir[2];  // src: GUESS (medium) z component
            outDir[2] = dirZ;
            *outDirNeg = -dirX;
            outDirNeg[1] = -dirY;
            outDirNeg[2] = -dirZ;
        }
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
