// BSGeometryConstructor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSGeometryConstructor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSGeometryConstructor {
    SKD_METHOD void AddSphere(float radius /* src: GUESS (medium) */, void* ctxA__p, void* ctxB__p, void* ctxC__p, int extra /* src: GUESS (low) */); // sub_141572390
    SKD_METHOD void AddWireSphere(float radius /* src: GUESS (medium) */, void* arg3__p, void* arg4__p, void* arg5__p, int flags /* src: GUESS (low) */); // sub_1415723f0
    SKD_METHOD void AddCone(float radius /* src: GUESS (low) */, float height /* src: GUESS (low) */, float offset /* src: GUESS (low) */, void* extra1__p, void* extra2__p, void* extra3__p); // sub_1415724c0
    SKD_METHOD void AddCapsule(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, void* a4__p, void* a5__p, void* a6__p); // sub_141572530
    SKD_METHOD void AddBox(int* extents /* src: GUESS (medium) */, void* center /* src: GUESS (low) */, void* color /* src: GUESS (low) */, long long extra /* src: GUESS (low) */); // sub_141572990
    SKD_METHOD void AddWireBox(int* rec /* src: GUESS (medium) */, long long flags /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, long long extra /* src: GUESS (low) */); // sub_141572a00
    SKD_METHOD void AddOrientedBox(int* vecA /* src: GUESS (low) */, int* vecB /* src: GUESS (low) */, float scale /* src: GUESS (low) */, int flags /* src: GUESS (low) */, long long ctxA /* src: GUESS (low) */, long long ctxB /* src: GUESS (low) */); // sub_141572a70
    SKD_METHOD void AddOrientedWireBox(int* vecA /* src: GUESS (medium) */, int* vecB /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, int flags /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, long long out /* src: GUESS (low) */); // sub_141572b20
    SKD_METHOD void AddCircle(float radius /* src: GUESS (medium) */, long long flags /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */, __int64 arg5 /* src: GUESS (low) */); // sub_141572ce0
    SKD_METHOD void AddRing(float ringA /* src: GUESS (low) */, float ringB /* src: GUESS (low) */, void* a4__p, void* a5__p, void* a6__p); // sub_141572d40
    __declspec(noinline) void AddQuad(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, long long center /* src: GUESS (low) */, __int64 color /* src: GUESS (low) */, __int64 rotation /* src: GUESS (low) */); // sub_141572db0
    SKD_METHOD void AddDisk(float value /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, long long extra1 /* src: GUESS (low) */, long long extra2 /* src: GUESS (low) */); // sub_141572e10
    SKD_METHOD void AddShape(void* arShapeConstructor /* name src: FO4_PDB */, void* arCenter /* name src: FO4_PDB */, void* arColor /* name src: FO4_PDB */, void* arOrientation__p); // sub_141572e80
    SKD_METHOD void AddWireShape(long long filter /* src: GUESS (low) */, long long ctx3 /* src: GUESS (low) */, long long ctx4 /* src: GUESS (low) */, long long ctx5 /* src: GUESS (low) */); // sub_141572fd0
    SKD_METHOD __int64 AddTriangle(float* srcData /* src: GUESS (medium) */, __int64 param3 /* src: GUESS (low) */); // sub_141573140
    SKD_METHOD void* AddWireQuad(const float* pts /* src: GUESS (low) */, void* tint__p); // sub_1415731e0
    SKD_METHOD __int64 AddAxisArrows(float* origin /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_1415732a0
    __declspec(noinline) void SetCylinderShape(float radius /* src: GUESS (medium) */, float height /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, __int64 extra0 /* src: GUESS (low) */, __int64 extra1 /* src: GUESS (low) */); // sub_141572450
    SKD_METHOD void CastBSArrowSweep(float* start /* src: GUESS (medium) */, float* end /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, void* a5__p, void* a6__p); // sub_141572bd0
    SKD_METHOD __int64 SetParentNode(volatile long* newRef /* src: GUESS (medium) */); // sub_141573640
    SKD_METHOD unsigned long long AppendRecord(unsigned count /* src: GUESS (medium) */, void* srcPos__p, float* srcVec /* src: GUESS (medium) */); // sub_14158ed40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned int vertexCount;                 // 00  src: GUESS (medium)
    unsigned int indexCount;                  // 04  src: GUESS (medium)
    char* positions;                          // 08  src: GUESS (low)
    char* vtxBuffer;                          // 10  src: GUESS (low)
    char* idxBuffer;                          // 18  src: GUESS (low)
    void* parentNode;                         // 20  src: GUESS (medium)
    uint32_t linesConstructor;               // 28  // src: FO4_PDB (confidence: high) BSGeometryConstructor::LinesConstructor (lines builder that AddWireQuad and AddAxisArrows add lines to)
    unsigned char _pad_2C[0x1C];
    void* currentNode;                        // 48  src: GUESS (low)
};
static_assert(offsetof(BSGeometryConstructor, currentNode) == 0x48, "BSGeometryConstructor layout");
static_assert(offsetof(BSGeometryConstructor, linesConstructor) == 0x28, "BSGeometryConstructor layout");
