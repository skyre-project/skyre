// BSUtilities -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiNode;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct ScrapHeap;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct BSUtilities {
    static SKD_METHOD NiNode* GetObjectByName(NiAVObject* self, void* key /* src: GUESS (medium) */, bool fallback /* src: GUESS (medium) */); // sub_140fddac0
    static SKD_METHOD void GenerateConvexHull2D(ScrapHeap* self, unsigned int pointCount /* src: GUESS (high) */, int* pointData /* src: GUESS (high) */, unsigned int* hullCount /* src: GUESS (high) */, long long hullIndices /* src: GUESS (high) */); // sub_140fde930
    static SKD_METHOD void ProcessSelectiveUpdate(NiAVObject* self /* src: GUESS (high) */); // sub_140fddba0
    static SKD_METHOD void GetRotationZToVector(const float* dir /* src: GUESS (high) */, float* out /* src: GUESS (high) */); // sub_140fddc20
    static SKD_METHOD void GetRotationZToVectorTranspose(float* dir /* src: GUESS (high) */, float* mat /* src: GUESS (high) */); // sub_140fddf10
    static SKD_METHOD void SetSequenceFileName(void* self__p, const char* fullPath /* src: GUESS (medium) */); // sub_140fde260
    static SKD_METHOD unsigned char HasParticleSystem(BSFadeNode* p); // sub_140fde7d0
    static SKD_METHOD void* GetInverseWorldMatrix(clib::NiTransform* xform /* src: GUESS (medium) */, long long useIdentity /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_140fdeec0
    static SKD_METHOD void ApplyTransformToVerticesAndNormals(float* matrix /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, __int64 srcBase /* src: GUESS (low) */, long long dstA /* src: GUESS (low) */, long long srcB /* src: GUESS (low) */, long long dstB /* src: GUESS (low) */); // sub_140fdf160
    static SKD_METHOD long long GetTextureName(void* self__p); // sub_140fde200
};
