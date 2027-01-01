// NiBound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiBound.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct NiStream;  // classhdr: method type
struct NiBound {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::NiPoint3 center;                    // 00  NiPoint3
    float radius;                             // 0C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Merge(float* srcSphere /* src: GUESS (medium) */); // sub_140efeca0
    SKD_METHOD void Update(float* in /* src: GUESS (medium) */, float* matrix /* src: GUESS (medium) */); // sub_140efcf20
    static SKD_METHOD bool TestIntersect(float tMax /* src: GUESS (low) */, float* posA /* src: GUESS (medium) */, float* velA /* src: GUESS (medium) */, float* posB /* src: GUESS (medium) */, float* velB /* src: GUESS (medium) */); // sub_140efee60
    static SKD_METHOD bool FindIntersect(float dt, const float* sphereA, void* velA__p, const float* sphereB, void* velB__p, float* outTime, void* outPoint__p, bool calcNormals, void* outNormalA__p, void* outNormalB__p); // sub_140efefc0
    SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140eff4a0
    SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140eff500
    SKD_METHOD void ComputeFromData(int n /* src: GUESS (high) */, float* p /* src: GUESS (high) */); // sub_140efe640
    SKD_METHOD __int64 ComputeMinimalBound(void* src__p); // sub_140efede0
};

static_assert(sizeof(NiBound) == 0x10, "NiBound layout");
static_assert(offsetof(NiBound, center) == 0x00, "NiBound layout");
static_assert(offsetof(NiBound, radius) == 0x0C, "NiBound layout");
