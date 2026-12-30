// BSShaderUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderUtil.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShaderUtil.cpp.
#include "types/BSShaderUtil.h"
#include <stdint.h>
#include <windows.h>
#include "types/NiObject.h"
#include "mem_tag_field_vcall.h"
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "global_names.h"  // global names
#include "types/BSFadeNode.h"
#include "types/MemoryManager.h"
#include "types/BSPortalGraph.h"
#include "types/BSOcclusionShape.h"
#include "types/BSSimpleDListNode.h"
#include "types/NiCamera.h"
#include "types/ShadowSceneNode.h"
#include "types/NiCullingProcess.h"
#include "types/BSMultiBoundAABB.h"
#include "types/BSSceneGraph.h"
#pragma intrinsic(_InterlockedDecrement)
extern "C" bool sub_141517550(char* self);
extern "C" unsigned long long BSVisit_TraverseScenegraphAVObjects_DoSetAlphaTestRef(NiObject* self, void** ctx);  // 141517920
namespace {
struct Tmp {
    void* vt;
    int v;
};
}
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" unsigned char sub_141517520(char* a);
// Opaque_141514b00_bgResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141514b00_bgResult;
struct MemoryManager;
struct Opaque_141514b00_convertedAlloc;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141b3df70[];
extern "C" char DAT_141b3df88[];
extern "C" void* DAT_1433d49c0;
extern "C" void* DAT_1433d49c8;
namespace {
struct TagScope_141514b00 {
    int* slot;
    int old;
    TagScope_141514b00(int* s) : slot(s), old(*s) { *s = 0x1A; }
    ~TagScope_141514b00() { *slot = old; }
};
}
struct BSOcclusionPlane;
struct NiCamera;
struct NiPoint3;
namespace {
// Struct_141514e70_entry: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSOcclusionPlane, field names from there)
struct Struct_141514e70_entry {
    unsigned char _pad_0[0x40];
    int activeState;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
    unsigned char cachedPlanes[0x4];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x70];          // 54  src: SHAPE (embedded object: address only)
    unsigned char unkC4[0x4];           // C4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141514e70_entry) == 0xC8, "Struct_141514e70_entry layout");
}
struct Pt {
    float x, y, z;
};
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" bool BSOcclusionBox_UpdateFrustumPlanes(void* self, NiCamera* obj);  // 140fe66d0
extern "C" bool BSOcclusionBox_WithinFrustum(void* self, NiCamera* obj, void* fr);  // 140fe6d90
extern "C" void BSOcclusionPlane_UpdateFrustumPlanes(BSOcclusionPlane* self, void* eye);  // 140fe8a60
extern "C" bool BSOcclusionPlane_WithinAdjustedFrustum(char* self, const Pt& p);  // 140fe8fe0
extern "C" bool BSOcclusionPlane_ViewerOnCorrectSide(BSOcclusionPlane* self, const NiPoint3* eye);  // 140fe99a0
// sub_1415153b0: zero a 64-bit out-slot, call sub_1415179f0(a1, &slot), return slot. (src: GUESS (low))
struct Opaque_1415153b0_obj;
// Opaque_1415153b0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415153b0_slot;
extern "C" int BSShaderUtil_FindBloodDecalGeometryInTree(void* node, void* out);  // 1415179f0
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
// Opaque_141515570_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141515570_ret;
extern "C" __m128 DAT_1417eab80;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" void BSUtilities_GetRotationZToVector(const void* dir, void* out);  // 140fddc20
extern "C" void* D3DXMatrixMultiply(void* out, const void* m1, const void* m2);  // 1415a9c7e
// 1415a9c7e
namespace {
struct TransformTemp {
    float rot[9];
    float pos[3];
    float scale;
};
}
extern "C" void NiCamera_SetPerspectiveFrustum(NiCamera* obj, float f, float c, float a, unsigned u3, unsigned u4, char v, char b, float k);  // 140ef17a0
extern "C" unsigned DAT_143335600;
extern "C" unsigned DAT_143335604;
extern "C" float DAT_1420d6b88;
struct NiAVObject;
namespace {
// Struct_141514c80_resultBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141514c80_resultBytes {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_141514c80_resultBytes) == 0x8, "Struct_141514c80_resultBytes layout");
}
namespace {
// Struct_141514c80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141514c80_self {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_141514c80_self) == 0xF8, "Struct_141514c80_self layout");
}
extern "C" int BSShaderUtil_FindShadowGeometry(NiAVObject* self, void* out);  // 141518110
// sub_141515460: init u16 to 0xFFFF, call sub_141517ce0(a1, &v), return v
struct Opaque_141515460_self;
extern "C" unsigned int sub_141517ce0(void*, void*);
extern "C" void sub_1415175f0();
extern "C" void sub_141517c10();

// sub_1415153e0  name: BSShaderUtil::SetWeaponBloodAmount  // src: FO4_PDB (BSShaderUtil::SetWeaponBloodAmount, grow rv6 G1)
// static
void BSShaderUtil::SetWeaponBloodAmount(NiObject* self, float normalized /* src: GUESS (medium) */) {
    SKD_FN(1415153e0);
    Tmp t;  // src: GUESS (medium)
    t.vt = (void*)&sub_141517550;
    t.v = (int)(long long)((1.0f - normalized) * 255.0f);
    BSVisit_TraverseScenegraphAVObjects_DoSetAlphaTestRef(self, (void**)&t);
}

// sub_141515430  name: BSShaderUtil::SetEditorAlphaTestRef  // src: FO4_PDB (order: between 1415153e0 and 141516f90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 43, here 38)
// static
unsigned long long BSShaderUtil::SetEditorAlphaTestRef(NiObject* self_141515430, unsigned short value /* src: GUESS (low) */) {
    SKD_FN(141515430);
    BSFadeNode* self /* src: GUESS (low) */ = (BSFadeNode*)self_141515430;
    // Stack pair handed to sub_141517920 as its second argument; fn is the callback.
    struct Functor {
        void* fn;
        int v;
    } visitor;  // src: GUESS (low) (callback + value pair)
    visitor.fn = (void*)sub_141517520;
    visitor.v = value;
    return BSVisit_TraverseScenegraphAVObjects_DoSetAlphaTestRef(self, (void**)&visitor);
}

// sub_141514b00  name: BSShaderUtil::InitSDM  // src: LE_MAP (?InitSDM@BSShaderUtil@@SAXXZ, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Sets TLS tag 0x1A, allocates and initialises the ConvertedTexture / BackgroundConvertedTexture globals, restores tag.
// static
char** BSShaderUtil::InitSDM() {
    SKD_FN(141514b00);
    TagScope_141514b00 tagScope((int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (medium) RAII guard that sets tag 0x1A and restores it on return
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_141514b00_convertedAlloc* convertedAlloc = (Opaque_141514b00_convertedAlloc*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium) raw allocation for the texture object
    char** convertedTexture = nullptr;  // src: GUESS (medium) ConvertedTexture result
    if (convertedAlloc)
        convertedTexture = (char**)BSFixedString_ctor_b0f90(convertedAlloc, str_ConvertedTexture);
    BSShaderUtil_pConvertedTextureName = convertedTexture;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    char** bgTexture = (char**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium) raw allocation for the background texture
    Opaque_141514b00_bgResult* bgResult = nullptr;  // src: GUESS (medium) BackgroundConvertedTexture result
    if (bgTexture) {
        bgTexture = (char**)BSFixedString_ctor_b0f90(bgTexture, str_BackgroundConvertedTexture);  // src: GUESS (low)
        bgResult = (Opaque_141514b00_bgResult*)bgTexture;
    }
    BSShaderUtil_pBGConvertedTextureName = bgResult;
    return bgTexture;  // src: GUESS (low)
}

// sub_141514e70  name: BSShaderUtil::GetMultiBoundVisibleAgainstActiveOccluders  // src: LE_MAP (?GetMultiBoundVisibleAgainstActiveOccluders@BSShaderUtil@@SA_NABVNiPoint3@@AAVNiCullingProcess@@PAVBSMultiBoundShape@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141514e70: walks the linked list at [[DAT_1420d68b0]+0x228]+0x10, updating per-node state and clearing v6 on success.
// static
// body: MUDCRAB (bsshader/FreeFunction_1514e70.cpp)
bool BSShaderUtil::GetMultiBoundVisibleAgainstActiveOccluders(void* eye__p, NiCullingProcess* process /* src: GUESS (medium) */, BSMultiBoundAABB* bound /* src: GUESS (medium) */) {
    SKD_FN(141514e70);
    const Pt* eye /* src: GUESS (medium) */ = (const Pt*)eye__p;
    bool visible = true;  // src: GUESS (low) -- cleared once bound is completely inside frustum
    BSSimpleDListNode* node = (BSSimpleDListNode*)((BSPortalGraph*)g_pMainShadowSceneNode->portalGraph)->occlusionShapes.head;  // src: GUESS (medium) -- list head
    while (node && visible) {
        Struct_141514e70_entry*& item = *(Struct_141514e70_entry**)&node->item;  // src: GUESS (medium)
        node = node->next;
        Struct_141514e70_entry* entry = item;  // src: GUESS (medium)
        if (!entry)
            continue;
        if (((BSOcclusionShape*)entry)->IsOcclusionPlane()) {
            bool active = entry->activeState != 2;  // src: GUESS (low)
            if (entry->activeState == 0) {
                active = BSOcclusionPlane_WithinAdjustedFrustum((char*)entry, *(const Pt*)&process->camera->world.translate.x);
                active &= BSOcclusionPlane_ViewerOnCorrectSide((BSOcclusionPlane*)entry, (const NiPoint3*)eye);
                entry->activeState = active ? 1 : 2;
            }
            if (active) {
                BSOcclusionPlane_UpdateFrustumPlanes((BSOcclusionPlane*)entry, (void*)eye);
                if (bound->CompletelyWithinFrustum(&entry->cachedPlanes))
                    visible = false;
            }
        } else {
            bool active = entry->activeState != 2;  // src: GUESS (low)
            if (entry->activeState == 0) {
                active = BSOcclusionBox_WithinFrustum(entry, process->camera, &process->planes);
                if (active)
                    active = BSOcclusionBox_UpdateFrustumPlanes(entry, process->camera);
                entry->activeState = active ? 1 : 2;
            }
            if (active && bound->CompletelyWithinFrustum(&entry->unk54) && bound->CompletelyWithinFrustum(&entry->unkC4))
                visible = false;
        }
    }
    return visible;
}

// sub_1415153b0  name: BSShaderUtil::FindBloodDecalGeometry  // src: FO4_PDB (order: between 141514b00 and 1415153e0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_1415153b0: zero a 64-bit out-slot, call sub_1415179f0(a1, &slot), return slot. (src: GUESS (low))
// static
void* BSShaderUtil::FindBloodDecalGeometry(void* obj__p) {
    SKD_FN(1415153b0);
    Opaque_1415153b0_obj* obj /* src: GUESS (low) */ = (Opaque_1415153b0_obj*)obj__p;
    Opaque_1415153b0_slot* slot = 0;  // src: GUESS (medium) out-param filled by sub_1415179f0
    BSShaderUtil_FindBloodDecalGeometryInTree(obj, &slot);  // src: GUESS (low)
    return slot;  // src: GUESS (low)
}

// sub_141515490  name: BSShaderUtil::GenerateModelSpaceFromWorldSpaceVector  // src: FO4_PDB (?GenerateModelSpaceFromWorldSpaceVector@BSShaderUtil@@SAXAEBVNiPoint3A@@AEBVNiMatrix3@@AEAV2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 7.4 above the next one)
// sub_141515490: transforms a 3D vector by a 3x3 matrix and normalizes the result
// static
void BSShaderUtil::GenerateModelSpaceFromWorldSpaceVector(const float* inVec /* src: GUESS (medium) */, const float* matrix /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */) {
    SKD_FN(141515490);
    float y = inVec[1];  // src: GUESS (high)
    float x = inVec[0];  // src: GUESS (high)
    float z = inVec[2];  // src: GUESS (high)

    // Row-vector times 3x3 matrix, stored row-major in matrix[0..8].
    float rx = (y * matrix[3] + x * matrix[0]) + z * matrix[6];  // src: GUESS (medium)
    float ry = (x * matrix[1] + y * matrix[4]) + z * matrix[7];  // src: GUESS (medium)
    float rz = (x * matrix[2] + y * matrix[5]) + z * matrix[8];  // src: GUESS (medium)

    float lenSq = (rx * rx + ry * ry) + rz * rz;  // src: GUESS (high)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (high)

    // Normalize only when the length exceeds the threshold; otherwise output zero.
    if (len > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len;  // src: GUESS (high)
        rz *= inv;
        ry *= inv;
        rx *= inv;
    } else {
        rz = 0.0f;
        ry = 0.0f;
        rx = 0.0f;
    }

    outVec[0] = rx;
    outVec[1] = ry;
    outVec[2] = rz;
}

// sub_141515570  name: BSShaderUtil::GenerateWorldSpaceProjectionFromWorldSpaceVector  // src: LE_MAP (?GenerateWorldSpaceProjectionFromWorldSpaceVector@BSShaderUtil@@SAXABVNiPoint3@@ABVNiTransform@@AAUD3DXMATRIX@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 5.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141515570: builds two 4x4 matrices from a transform and multiplies them into a3
// static
void* BSShaderUtil::GenerateWorldSpaceProjectionFromWorldSpaceVector(const float* dir /* src: GUESS (medium) */, const float* xform /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(141515570);
    __m128* out /* src: GUESS (medium) */ = (__m128*)out__p;
    TransformTemp tmp;
    float scaleMat[16];  // src: GUESS (medium) scale/translation matrix
    union {
        float f[16];
        __m128 v[4];
    } rotMat;  // src: GUESS (medium) rotation matrix, last row is identity
    __m128 res[4];

    *(long long*)&tmp.pos[0] = 0;
    tmp.pos[2] = 0.0f;
    BSUtilities_GetRotationZToVector(dir, tmp.rot);  // NiMatrix3_BuildOrthonormalFromDirection

    float scale = xform[12];  // src: GUESS (medium) uniform scale factor
    float gx = g_BSGraphics_UpdateCameraState_float;
    float gy = g_BSGraphics_UpdateCameraState_float_2;
    float gz = g_BSGraphics_UpdateCameraState_float_3;

    rotMat.f[1] = tmp.rot[3];
    rotMat.f[4] = tmp.rot[1];
    rotMat.f[6] = tmp.rot[7];
    rotMat.f[9] = tmp.rot[5];
    rotMat.f[0] = tmp.rot[0];
    rotMat.v[3] = kVec4_0_0_0_1;

    float scaledXx = scale * xform[0];
    tmp.scale = 1.0f;
    rotMat.f[2] = tmp.rot[6];
    rotMat.f[5] = tmp.rot[4];
    scaleMat[0] = scaledXx;

    float scaledXz = scale * xform[6];
    rotMat.f[3] = 0.0f;
    rotMat.f[8] = tmp.rot[2];
    rotMat.f[10] = tmp.rot[8];

    float scaledXy = scale * xform[3];
    rotMat.f[7] = 0.0f;
    scaleMat[2] = scaledXz;

    float scaledYy = scale * xform[4];
    rotMat.f[11] = 0.0f;
    scaleMat[1] = scaledXy;

    float scaledYx = scale * xform[1];
    scaleMat[3] = 0.0f;
    scaleMat[5] = scaledYy;

    float scaledZx = scale * xform[2];
    scaleMat[7] = 0.0f;
    scaleMat[4] = scaledYx;

    float scaledYz = scale * xform[7];
    scaleMat[11] = 0.0f;
    scaleMat[8] = scaledZx;

    float tx = xform[9];
    scaleMat[6] = scaledYz;
    float dx = tx - gx;
    tmp.pos[0] = gx;

    float scaledZy = scale * xform[5];
    scaleMat[15] = 1.0f;
    float scaledZz = scale * xform[8];
    float wx = dx + gx;
    tmp.pos[1] = gy;
    scaleMat[9] = scaledZy;

    float dy = xform[10] - gy;
    tmp.pos[2] = gz;
    scaleMat[10] = scaledZz;
    scaleMat[12] = wx;

    float dz = xform[11] - gz;
    float wy = dy + gy;
    float wz = dz + gz;
    scaleMat[13] = wy;
    scaleMat[14] = wz;

    Opaque_141515570_ret* ret = (Opaque_141515570_ret*)D3DXMatrixMultiply(res, scaleMat, &rotMat);  // src: GUESS (medium) returned pointer passed through
    out[0] = res[0];
    out[1] = res[1];
    out[2] = res[2];
    out[3] = res[3];
    return ret;
}

// sub_141516f90  name: BSShaderUtil::SetCameraFOV  // src: FO4_PDB (BSShaderUtil::SetCameraFOV, grow rv6 G1)
// sub_141516f90 -- set a float parameter on a controller (self+0x13c) unless unchanged; forwards to sub_140ef17a0
// static
void BSShaderUtil::SetCameraFOV(BSSceneGraph* self, float fov /* src: GUESS (medium) */, char forceUpdate /* src: GUESS (low) */, NiCamera* camera /* src: GUESS (medium) */, char applyToCamera /* src: GUESS (medium) */) {
    SKD_FN(141516f90);
    if (camera == 0) {
        camera = self->camera;  // NiCamera at 0x128
        if (forceUpdate == 0 && fov == self->cameraFOV) {
            if (applyToCamera == 0) return;
            camera->lodAdjust = fov / fDefaultFOV_Display;
            return;
        }
        self->cameraFOV = fov;
    }
    char menuFlag /* src: GUESS (medium) */ = *(char*)&self->menuSceneGraph;
    unsigned unk3 /* src: GUESS (low) */ = BSGraphics_gRenderTargetManager;
    unsigned unk4 /* src: GUESS (low) */ = g_BSShaderUtil_SetCameraFOV_int;
    float scale /* src: GUESS (medium) */ = fDefaultFOV_Display;
    float farDist /* src: GUESS (medium) */ = self->GetFarDistance();
    float nearDist /* src: GUESS (medium) */ = self->GetNearDistance();
    NiCamera_SetPerspectiveFrustum(camera, fov, nearDist, farDist, unk3, unk4, menuFlag, applyToCamera, scale);
}

// sub_141514c80  name: BSShaderUtil::SetShadowFlags  // src: FO4_PDB (?SetShadowFlags@BSShaderUtil@@SAXPEAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 5.2 above the next one)
// updates flag bits 23 and 29 of *(this+0xF4) from the two bytes of a 16-bit query result.
// static
int BSShaderUtil::SetShadowFlags(void* self__p) {
    SKD_FN(141514c80);
    Struct_141514c80_self* self /* src: GUESS (medium) */ = (Struct_141514c80_self*)self__p;
    unsigned short queryResult = 0;  // src: GUESS (medium) 16-bit result filled by sub_141518110
    BSShaderUtil_FindShadowGeometry((NiAVObject*)self, &queryResult);
    Struct_141514c80_resultBytes* resultBytes = (Struct_141514c80_resultBytes*)&queryResult;  // src: GUESS (high) byte view of the result
    unsigned int oldFlags = self->flags;  // src: GUESS (medium) flag word at +0xF4
    unsigned int flagsAfterBit23 = oldFlags & 0xFF7FFFFF;  // src: GUESS (medium) bit 23 cleared
    if (!resultBytes->unk00)
        flagsAfterBit23 = oldFlags | 0x800000;
    unsigned int flagsAfterBit29 = flagsAfterBit23 & 0xDFFFFFFF;  // src: GUESS (medium) bit 29 cleared
    unsigned int result = flagsAfterBit23 | 0x20000000;  // src: GUESS (medium) bit 29 set, returned as the new value
    if (!resultBytes->unk01)
        flagsAfterBit29 = result;
    self->flags = flagsAfterBit29;
    return result;
}

// sub_141515460  name: BSShaderUtil::GetEditorAlphaTestRef  // src: FO4_PDB (order: between 1415153e0 and 141516f90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 32, here 34)
// sub_141515460: init u16 to 0xFFFF, call sub_141517ce0(a1, &v), return v
// static
unsigned short BSShaderUtil::GetEditorAlphaTestRef(void* self__p) {
    SKD_FN(141515460);
    Opaque_141515460_self* self /* src: GUESS (low) */ = (Opaque_141515460_self*)self__p;
    // 0xFFFF is the sentinel returned if the callee does not fill the value
    unsigned short value = 0xFFFF;  // src: GUESS (medium)
    sub_141517ce0(self, &value);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}

// sub_141516f50  name: BSShaderUtil::InvalidateRenderPasses  // src: FO4_PDB (BSShaderUtil::InvalidateRenderPasses; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void BSShaderUtil::InvalidateRenderPasses() {
    SKD_FN(141516f50);
    char* a = (char*)this;
    ((void (*)(char*, void*))sub_141517c10)(a, (char*)sub_1415175f0);
}
