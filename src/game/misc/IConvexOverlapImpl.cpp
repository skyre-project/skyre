// IConvexOverlapImpl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IConvexOverlapImpl.h
#include "types/IConvexOverlapImpl.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1411525b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411525b0_ctx;

// Opaque_1411525b0_ctxExtra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411525b0_ctxExtra;

// Opaque_141153430_shapeA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141153430_shapeA;

// Opaque_141153430_shapeB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141153430_shapeB;
extern "C" char DAT_141a98f50[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* vtbl_141a991f8[];
extern "C" __m128 DAT_14325a850;
extern "C" __m128 DAT_14325a860;
extern "C" __m128 DAT_14325a870;
extern "C" __m128 DAT_14325a880;
extern "C" __m128 DAT_141867480;
extern "C" float DAT_14186746c;
extern "C" int hkGsk_getClosestPoint(void* a1, const void* input, void* cache, void* output);  // 141162a80
namespace {
struct ShapeBridge {
    void* vftable;
    void* shape;
};

struct QueryInput {
    __m128 m0;
    __m128 m1;
    __m128 m2;
    __m128 m3;
    ShapeBridge* b0;
    ShapeBridge* b1;
    __m128 m4;
};

struct QueryOut {
    char pad[12];
    float dist;
    char tail[16];
};

struct SolverCtx {
    char pad[24];
    int flag;
    char rest[0x140];
};
}

// sub_141151590  name: IConvexOverlapImpl::`scalar deleting destructor'  // src: FO4_PDB (IConvexOverlapImpl::`scalar deleting destructor', vtable sim 0.96)
// sub_141151590: IConvexOverlap scalar deleting destructor (sets vtable, optional free of 8-byte object, returns this).
IConvexOverlapImpl* IConvexOverlapImpl::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141151590);
    *((void**)this) = hkgpMesh_IConvexOverlap_vftable;
    // bit 0 requests freeing the 8-byte object after the vtable reset
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1411525b0  name: IConvexOverlapImpl::checkOverlap  // src: LE_MAP (?checkOverlap@IConvexOverlapImpl@@UBE_NPBVIConvexShape@IConvexOverlap@hkgpMesh@@0M@Z, matched by vtable slot 0x2 of IConvexOverlapImpl)
bool IConvexOverlapImpl::checkOverlap(Opaque_1411525b0_ctx* ctx /* src: GUESS (low) */, Opaque_1411525b0_ctxExtra* ctxExtra /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(1411525b0);
    float keep = threshold;  // src: GUESS (medium)
    float queryResult = ((float (*)(void*, void*, void*, bool))(*(const IConvexOverlapImpl_vtbl**)(this))->distance)(this, ctx, ctxExtra, true);  // src: GUESS (medium)
    return keep >= queryResult;
}

// sub_141153430  name: IConvexOverlapImpl::distance  // src: LE_MAP (?distance@IConvexOverlapImpl@@UBEMPBVIConvexShape@IConvexOverlap@hkgpMesh@@0_N@Z, matched by vtable slot 0x1 of IConvexOverlapImpl)
// sub_141153430: queries convex shape overlap distance via ShapeBridge wrappers
float IConvexOverlapImpl::distance(Opaque_141153430_shapeA* shapeA /* src: GUESS (medium) */, Opaque_141153430_shapeB* shapeB /* src: GUESS (medium) */, bool skipFlag /* src: GUESS (low) */) {
    SKD_FN(141153430);
    ShapeBridge bridgeA;  // src: GUESS (medium)
    ShapeBridge bridgeB;  // src: GUESS (medium)
    QueryInput queryIn;  // src: GUESS (medium)
    QueryOut queryOut;  // src: GUESS (medium)
    SolverCtx solverCtx;  // src: GUESS (medium)

    __m128 constA = hkTransformIdentity;  // src: GUESS (low)
    __m128 constB = g_StaticInit_Mat4Global_vector;  // src: GUESS (low)
    bridgeA.vftable = vtbl_141a991f8;
    bridgeB.vftable = vtbl_141a991f8;
    queryIn.b0 = &bridgeA;
    queryIn.b1 = &bridgeB;
    queryIn.m0 = constA;
    __m128 constC = g_StaticInit_Mat4Global_vector_2;  // src: GUESS (low)
    int ctxFlag = !skipFlag;  // src: GUESS (medium)
    queryIn.m1 = constB;
    __m128 constD = g_StaticInit_Mat4Global_vector_3;  // src: GUESS (low)
    queryIn.m2 = constC;
    __m128 constE = kVec4_3p40282e38;  // src: GUESS (low)
    bridgeA.shape = shapeA;
    bridgeB.shape = shapeB;
    solverCtx.flag = ctxFlag;
    queryIn.m3 = constD;
    queryIn.m4 = constE;

    if (hkGsk_getClosestPoint(&solverCtx, &queryIn, nullptr, &queryOut))
        return kFloat_Neg3p40282e38;

    // volatile keeps the distance load ordered before the return
    volatile float overlapDist = queryOut.dist;  // src: GUESS (medium)
    return overlapDist;  // src: GUESS (low)
}
