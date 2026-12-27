// BSShaderUtil -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMain/BSShaderUtil.cpp, src/netimmerse/NiMain/BSShaderUtil_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiAVObject;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct NiObject;  // classhdr: method type
struct NiCullingProcess;  // classhdr: method type
struct BSMultiBoundAABB;  // classhdr: method type
struct BSSceneGraph;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BSShaderUtil {
    static SKD_METHOD void SetMaterialAlpha(NiAVObject* self, float f /* src: GUESS (low) */, unsigned char c /* src: GUESS (low) */); // sub_141514840
    static SKD_METHOD void EnableBloodDecalGeometry(BSFadeNode* self, unsigned char flag /* src: GUESS (medium) */); // sub_141515380
    static SKD_METHOD void SetWeaponBloodAmount(NiObject* self, float normalized /* src: GUESS (medium) */); // sub_1415153e0
    static SKD_METHOD unsigned long long SetEditorAlphaTestRef(NiObject* self_141515430, unsigned short value /* src: GUESS (low) */); // sub_141515430
    static SKD_METHOD char** InitSDM();                 // sub_141514b00
    static SKD_METHOD bool GetMultiBoundVisibleAgainstActiveOccluders(void* eye__p, NiCullingProcess* process /* src: GUESS (medium) */, BSMultiBoundAABB* bound /* src: GUESS (medium) */); // sub_141514e70
    static SKD_METHOD void* FindBloodDecalGeometry(void* obj__p); // sub_1415153b0
    static SKD_METHOD void GenerateModelSpaceFromWorldSpaceVector(const float* inVec /* src: GUESS (medium) */, const float* matrix /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */); // sub_141515490
    static SKD_METHOD void* GenerateWorldSpaceProjectionFromWorldSpaceVector(const float* dir /* src: GUESS (medium) */, const float* xform /* src: GUESS (medium) */, void* out__p); // sub_141515570
    static SKD_METHOD void SetCameraFOV(BSSceneGraph* self, float fov /* src: GUESS (medium) */, char forceUpdate /* src: GUESS (low) */, NiCamera* camera /* src: GUESS (medium) */, char applyToCamera /* src: GUESS (medium) */); // sub_141516f90
    static SKD_METHOD NiNode* GenerateSphere(float radius, const float* color, void* /*unused*/, int sliceCount, int stackCount); // sub_141515810
    static SKD_METHOD int SetShadowFlags(void* self__p); // sub_141514c80
    static SKD_METHOD unsigned short GetEditorAlphaTestRef(void* self__p); // sub_141515460
    SKD_METHOD void InvalidateRenderPasses();           // sub_141516f50
};
