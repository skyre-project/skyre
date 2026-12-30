// BSGraphics__State: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__State.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGraphics__State.cpp.
#include "types/Struct_14151ef40.h"
#include "d3d11_slots.h"
#include "types/BSGraphics__State.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <string.h>
#include "types/ImageSpaceManager.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_LoadMat_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_LoadMat_a0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_StoreMat_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_StoreMat_a0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_14101e4e0_a1: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14101e4e0_a1 {
    unsigned char _pad_0[0x80];
    unsigned char projMatrix[0x40];          // 80  src: GUESS (medium)
    unsigned char viewProjMatrix[0x80];          // C0  src: GUESS (medium)
    unsigned char viewProjUnjittered[0x80];         // 140  src: GUESS (medium)
    unsigned char projUnjittered[0x8];          // 1C0  src: GUESS (medium)
};
}

namespace {
// Struct_14101e4e0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101e4e0_rec {
    unsigned char _pad_0[0x260];
    unsigned int posX;                // 260  src: GUESS (low)
    unsigned int posY;                // 264  src: GUESS (low)
    unsigned int posZ;                // 268  src: GUESS (low)
    unsigned char _pad_26C[0x18];
    unsigned char isJittered;  // 284  src: GUESS (medium)
    unsigned char _pad_285[0x3];
};
static_assert(sizeof(Struct_14101e4e0_rec) == 0x288, "Struct_14101e4e0_rec layout");
}
struct Mat {
    __m128 r[4];
};
extern "C" Mat __vectorcall MatrixMultiply(Mat a, const float* b);  // 1404ae420
extern "C" void BSGraphics_State_CalculateCameraViewProj(void* unused, void* basisOut, void* projOut, void* resultOut, const void* axisZ, const void* axisY, const void* axisX, void* bounds);  // 14101d400
extern "C" __m128 DAT_141b54650;
extern "C" __m128 DAT_141b547d0;
extern "C" __m128 DAT_141b54950;
extern "C" float DAT_141b5be28;
extern "C" ImageSpaceManager* DAT_1433d40a0;
// class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
static __forceinline Mat LoadMat(const char* p) {
    Mat m;
    m.r[0] = _mm_loadu_ps((const float*)p);
    m.r[1] = _mm_loadu_ps((const float*)&((Struct_LoadMat_a0*)p)->unk10[0]);
    m.r[2] = _mm_loadu_ps((const float*)&((Struct_LoadMat_a0*)p)->unk20[0]);
    m.r[3] = _mm_loadu_ps((const float*)&((Struct_LoadMat_a0*)p)->unk30[0]);
    return m;
}
static __forceinline void StoreMat(char* p, const Mat& m) {
    _mm_storeu_ps((float*)p, m.r[0]);
    _mm_storeu_ps((float*)&((Struct_StoreMat_a0*)p)->unk10[0], m.r[1]);
    _mm_storeu_ps((float*)&((Struct_StoreMat_a0*)p)->unk20[0], m.r[2]);
    _mm_storeu_ps((float*)&((Struct_StoreMat_a0*)p)->unk30[0], m.r[3]);
}
namespace {
// Struct_14100f720_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f720_obj {
    unsigned char _pad_0[0x10];
    unsigned long long resourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100f720_obj) == 0x18, "Struct_14100f720_obj layout");
}
extern "C" unsigned long long DAT_1420cfe40[];
extern "C" unsigned DAT_1420cfc0c;
namespace {
// Struct_14102abd0_CreateBlendState_DAT_143330188: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14102abd0_CreateBlendState_DAT_143330188 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_14102abd0_CreateBlendState_DAT_143330188) == 0x40, "Struct_14102abd0_CreateBlendState_DAT_143330188 layout");
}
extern "C" char* DAT_143330188;
namespace {
struct RTDesc {  // D3D11_RENDER_TARGET_BLEND_DESC, 0x20 bytes
    int blendEnable;                    // +0x00
    int srcBlend;                       // +0x04
    int destBlend;                      // +0x08
    int blendOp;                        // +0x0c
    int srcBlendAlpha;                  // +0x10
    int destBlendAlpha;                 // +0x14
    int blendOpAlpha;                   // +0x18
    unsigned char writeMask;            // +0x1c
};
struct BlendDesc {  // D3D11_BLEND_DESC, 0x108 bytes
    int alphaToCoverage;                // +0x00
    int independentBlend;               // +0x04
    RTDesc rt[8];                       // +0x08
};
struct StatePair {
    void* state[2];
};
typedef long (*CreateBlendStateFn)(void* device, const BlendDesc* desc, void** out);

__forceinline void ResetRT(RTDesc& r) {
    r.blendEnable = 0;
    r.srcBlend = 2;  // D3D11_BLEND_ONE
    r.srcBlendAlpha = 2;
    r.destBlend = 1;  // D3D11_BLEND_ZERO
    r.destBlendAlpha = 1;
}

__forceinline void CreateBlendState(const BlendDesc* desc, void** out) {
    void* device = ((Struct_14102abd0_CreateBlendState_DAT_143330188*)BSGraphics_pData)->unk38;
    CreateBlendStateFn fn = ((CreateBlendStateFn)(*(const ID3D11Device_vtbl**)device)->CreateBlendState);  // class: GUESS (confidence: medium) (read, not recorded)
    fn(device, desc, out);
}
}
extern "C" StatePair DAT_143330e30[7][2][13];
namespace {
// Struct_14101e7f0_srcState: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_14101e7f0_srcState {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x30];          // 10
    unsigned char unk40[0x40];          // 40
    unsigned char unk80[0x40];          // 80
    unsigned char unkC0[0x80];          // C0
    unsigned char unk140[0x40];         // 140
    unsigned char unk180[0x40];         // 180
    unsigned char unk1C0[0xA0];         // 1C0
    float unk260;                       // 260
    float unk264;                       // 264
    float unk268;                       // 268
    unsigned char _pad_26C[0xC];
    float unk278;                       // 278
    float unk27C;                       // 27C
    float unk280;                       // 280
};
static_assert(sizeof(Struct_14101e7f0_srcState) == 0x284, "Struct_14101e7f0_srcState layout");
}
struct Opaque_14101e7f0_a1;
extern "C" float DAT_1420cff5c[2];
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68[2];
extern "C" float DAT_1420cff70;
extern "C" char DAT_1420cff80[];
extern "C" char DAT_143331f40[];
extern "C" void BSGraphics_UpdatePerFrameConstants(void* a1, unsigned int a2);  // 14100ae80
// 14100ae80
namespace {

struct Mat3x4 {
    __m128 r[3];
};

struct Mat4x4 {
    __m128 r[4];
};

struct StateBlock {
    Mat3x4 m0;
    Mat4x4 m1;
    Mat4x4 m2;
    Mat4x4 m3;
    __m128 pad1[4];
    Mat4x4 m4;
    Mat4x4 m5;
    Mat4x4 m6;
    __m128 pad2[4];
    __m128 v35;
    __m128 v36;
};

}

// sub_14101e4e0  name: BSGraphics::State::FillCameraTransformRecord  // src: GUESS (confidence: medium) (fills rec rows, basis/projection/product matrices, stores src ptr; called from SetCameraData)
// sub_14101e4e0: fills the per-light/camera transform record a2 from the source record a3.
//   a2+0x10..0x3f : three rows {f[0x20],f[0x23],f[0x26],0} {f[0x21],f[0x24],f[0x27],0} {f[0x1f],f[0x22],f[0x25],0}
//                   (a3 floats, i.e. the transposed 3x3 at a3+0x7c)
//   sub_14101d400 builds the basis (a2+0x40), projection (a2+0x80) and their product (a2+0xc0) from the three
//   axis triples and the bounds block at a3+0x150; the product/projection are mirrored to +0x140 / +0x1c0.
//   When the global's [+0x1f0]->+0x18 flag and a4 are set the projection is pre-multiplied by a fixed matrix
//   (rows DAT_141b547d0/54650/54950 + a translation row taken from a1) and the product recomputed.
//   Finally copies three dwords (+0xa0..0xa8 -> +0x260..0x268), stores a3 at +0 and the a4 byte at +0x284.
unsigned BSGraphics__State::FillCameraTransformRecord(char* rec /* src: GUESS (medium) */, NiCamera* src /* src: GUESS (medium) */, unsigned char enable /* src: GUESS (low) */, unsigned char altBounds /* src: GUESS (low) */) {
    SKD_FN(14101e4e0);
    const NiCamera* s = src;  // src: GUESS (high) source floats view
    unsigned* row0 = (unsigned*)&((NiCamera*)rec)->name.data;  // src: GUESS (medium) transform rows
    unsigned* row1 = (unsigned*)&((NiCamera*)rec)->extra;  // src: GUESS (low)
    unsigned* row2 = (unsigned*)&((NiCamera*)rec)->parent;  // src: GUESS (low)
    row0[0] = *(const unsigned int*)&s->world.rotate.entry[0][1];
    row0[1] = *(const unsigned int*)&s->world.rotate.entry[1][1];
    row0[2] = *(const unsigned int*)&s->world.rotate.entry[2][1];
    row0[3] = 0;
    row1[0] = *(const unsigned int*)&s->world.rotate.entry[0][2];
    row1[1] = *(const unsigned int*)&s->world.rotate.entry[1][2];
    row1[2] = *(const unsigned int*)&s->world.rotate.entry[2][2];
    row1[3] = 0;
    row2[0] = *(const unsigned int*)&s->world.rotate.entry[0][0];
    row2[1] = *(const unsigned int*)&s->world.rotate.entry[1][0];
    row2[2] = *(const unsigned int*)&s->world.rotate.entry[2][0];
    row2[3] = 0;

    unsigned axis2[3], axis1[3], axis0[3];  // src: GUESS (medium) axis triples passed to sub_14101d400
    axis2[0] = *(const unsigned int*)&s->world.rotate.entry[0][2];
    axis2[1] = *(const unsigned int*)&s->world.rotate.entry[1][2];
    axis2[2] = *(const unsigned int*)&s->world.rotate.entry[2][2];
    axis1[0] = *(const unsigned int*)&s->world.rotate.entry[0][1];
    axis1[1] = *(const unsigned int*)&s->world.rotate.entry[1][1];
    axis1[2] = *(const unsigned int*)&s->world.rotate.entry[2][1];
    axis0[0] = *(const unsigned int*)&s->world.rotate.entry[0][0];
    axis0[1] = *(const unsigned int*)&s->world.rotate.entry[1][0];
    axis0[2] = *(const unsigned int*)&s->world.rotate.entry[2][0];

    BSGraphics_State_CalculateCameraViewProj(this, (char*)&((NiCamera*)rec)->collisionObject, (char*)&((NiCamera*)rec)->world.rotate.entry[0][1], (char*)&((NiCamera*)rec)->previousWorld.rotate.entry[1][1], axis0, axis1, axis2,
                  &src->viewFrustum);

    memcpy((char*)&((Struct_14101e4e0_a1*)rec)->viewProjUnjittered[0], (char*)&((Struct_14101e4e0_a1*)rec)->viewProjMatrix[0], 0x40);
    memcpy((char*)&((Struct_14101e4e0_a1*)rec)->projUnjittered[0], (char*)&((Struct_14101e4e0_a1*)rec)->projMatrix[0], 0x40);

    Struct_14151ef40* cfg = (Struct_14151ef40*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA);  // src: GUESS (medium) global config block
    if (cfg->unk18 && enable) {
        float boundsA, boundsB;  // src: GUESS (low) translation terms picked from ctx
        if (altBounds) {
            boundsA = this->projectionPosScaleXUI;
            boundsB = this->projectionPosScaleYUI;
        } else {
            boundsA = this->projectionPosScaleX;
            boundsB = this->projectionPosScaleY;
        }
        __m128 fixedMat[4];  // src: GUESS (medium) fixed correction matrix
        fixedMat[0] = kVec4_1_0_0_0_copy3;
        fixedMat[1] = kVec4_0_1_0_0_copy2;
        fixedMat[2] = kVec4_0_0_1_0_copy2;
        fixedMat[3] = _mm_set_ps(kFloat_1_copy10, 0.0f, boundsB, boundsA);
        Mat projected = MatrixMultiply(LoadMat((char*)&((NiCamera*)rec)->world.rotate.entry[0][1]), (const float*)fixedMat);  // src: GUESS (low)
        StoreMat((char*)&((NiCamera*)rec)->world.rotate.entry[0][1], projected);
        Mat product = MatrixMultiply(LoadMat((char*)&((NiCamera*)rec)->collisionObject), (const float*)&((NiCamera*)rec)->world.rotate.entry[0][1]);  // src: GUESS (low)
        StoreMat((char*)&((NiCamera*)rec)->previousWorld.rotate.entry[1][1], product);
    }

    ((Struct_14101e4e0_rec*)rec)->posX = *(const unsigned int*)&s->world.translate.x;
    ((Struct_14101e4e0_rec*)rec)->posY = *(const unsigned int*)&s->world.translate.y;
    unsigned lastDword = *(const unsigned int*)&s->world.translate.z;  // src: GUESS (low) tail dword, also the return value
    ((Struct_14101e4e0_rec*)rec)->posZ = lastDword;
    *(char**)rec = (char*)src;
    ((Struct_14101e4e0_rec*)rec)->isJittered = enable;
    return lastDword;  // src: GUESS (low)
}

// sub_14100f720  name: BSGraphics::State::SetShaderResourceSlot  // src: GUESS (confidence: medium) (writes obj+0x10 into a slot table and sets a per-slot dirty bit; callers are image-space blur/copy p)
// sub_14100f720: set render-state slot idx of table DAT_1420cfe40 to the pointer at obj+0x10 (or 0), marking dirty bit idx in DAT_1420cfc0c when it changed.
void BSGraphics__State::SetShaderResourceSlot(unsigned idx /* src: GUESS (medium) slot index into the render-state table */, void* obj__p) {
    SKD_FN(14100f720);
    Struct_14100f720_obj* obj /* src: GUESS (medium) source object whose +0x10 field is the slot value */ = (Struct_14100f720_obj*)obj__p;
    u64 slotValue /* src: GUESS (high) value stored in the slot, 0 when obj is null */ = obj ? obj->resourceView : 0;
    if (g_BSGraphics_State_SetShaderResourceSlot_data[idx] != slotValue) {
        g_BSGraphics_State_SetShaderResourceSlot_data[idx] = slotValue;
        // dirty bit for this slot, wrapped to 32 bits
        g_BSGraphics_State_SetShaderResourceSlot_int |= 1u << (idx & 31);
    }
}

// sub_14102abd0  name: BSGraphics::State::CreateBlendStates  // src: GUESS (confidence: medium) (loops over blend modes and write masks, calling CreateBlendState on the device into a static table; )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14102abd0 -- builds the blend-state table: for every blend mode (7) x alpha-to-coverage (2) x write-mask
// variant (13) it fills a D3D11_BLEND_DESC (0x108 bytes) and calls ID3D11Device::CreateBlendState (vtable +0xa0) on
// the renderer device (*(DAT_143330188 + 0x38)) twice: once into slot [0] of the table entry and, for the variants
// 0..8, again with RenderTarget[1] and [2] copied from RenderTarget[0] into slot [1]. Out-of-range switch values
// hit the engine assert (IsDebuggerPresent -> DebugBreak).
// static
// body: MUDCRAB (unmapped/support/FreeFunction_102abd0.cpp)
void BSGraphics__State::CreateBlendStates() {
    SKD_FN(14102abd0);
    BlendDesc desc;
    memset(&desc, 0, sizeof(desc));
    desc.independentBlend = 1;
    desc.rt[0].blendOp = 1;  // D3D11_BLEND_OP_ADD
    desc.rt[0].blendOpAlpha = 1;
    for (int k = 1; k < 8; ++k)
        ResetRT(desc.rt[k]);

    for (unsigned blendMode = 0; blendMode < 7; ++blendMode) {  // src: GUESS (high) (switch selects blend factors)
        RTDesc& targetDesc = desc.rt[0];
        switch (blendMode) {
        case 0:
            targetDesc.blendEnable = 0;
            targetDesc.srcBlend = 2;
            targetDesc.srcBlendAlpha = 2;
            targetDesc.destBlend = 1;
            targetDesc.destBlendAlpha = 1;
            break;
        case 1:
            targetDesc.srcBlend = 5;
            targetDesc.srcBlendAlpha = 5;  // SRC_ALPHA
            targetDesc.blendEnable = 1;
            targetDesc.destBlend = 6;
            targetDesc.destBlendAlpha = 6;  // INV_SRC_ALPHA
            break;
        case 2:
            targetDesc.srcBlend = 5;
            targetDesc.srcBlendAlpha = 5;
            targetDesc.blendEnable = 1;
            targetDesc.destBlend = 2;
            targetDesc.destBlendAlpha = 2;
            break;
        case 3:
            targetDesc.srcBlend = 9;
            targetDesc.srcBlendAlpha = 7;  // DEST_COLOR / DEST_ALPHA
            targetDesc.blendEnable = 1;
            targetDesc.destBlend = 6;
            targetDesc.destBlendAlpha = 6;
            break;
        case 4:
            targetDesc.blendEnable = 1;
            targetDesc.srcBlend = 9;
            targetDesc.srcBlendAlpha = 2;
            targetDesc.destBlend = 1;
            targetDesc.destBlendAlpha = 1;
            break;
        case 5:
            targetDesc.srcBlend = 2;
            targetDesc.srcBlendAlpha = 2;
            targetDesc.blendEnable = 1;
            targetDesc.destBlend = 2;
            targetDesc.destBlendAlpha = 2;
            break;
        case 6:
            targetDesc.srcBlend = 2;
            targetDesc.srcBlendAlpha = 2;
            targetDesc.blendEnable = 1;
            targetDesc.destBlend = 6;
            targetDesc.destBlendAlpha = 6;
            break;
        default:
            if (IsDebuggerPresent() == 1)
                DebugBreak();
            break;
        }

        for (unsigned alphaToCoverageIdx = 0; alphaToCoverageIdx < 2; ++alphaToCoverageIdx) {  // src: GUESS (medium) (0/1 selects alphaToCoverage)
            switch (alphaToCoverageIdx) {
            case 0: desc.alphaToCoverage = 0; break;
            case 1: desc.alphaToCoverage = 1; break;
            default:
                if (IsDebuggerPresent() == 1)
                    DebugBreak();
                break;
            }

            for (unsigned writeMaskIdx = 0; writeMaskIdx < 13; ++writeMaskIdx) {  // src: GUESS (medium) (13 write-mask variants)
                desc.rt[0].writeMask = 0xf;
                for (int k = 1; k < 8; ++k) {
                    desc.rt[k].writeMask = 0xf;
                    ResetRT(desc.rt[k]);
                }
                switch (writeMaskIdx) {
                case 0: desc.rt[0].writeMask = 0; break;
                case 1: desc.rt[0].writeMask = 7; break;
                case 3: desc.rt[0].writeMask = 3; break;
                case 4: desc.rt[0].writeMask = 0xc; break;
                case 5: desc.rt[0].writeMask = 1; break;
                case 6: desc.rt[0].writeMask = 2; break;
                case 7: desc.rt[0].writeMask = 4; break;
                case 8: desc.rt[0].writeMask = 8; break;
                case 10: desc.rt[1].writeMask = 0; break;
                case 11:
                    for (int k = 1; k < 8; ++k)
                        desc.rt[k].writeMask = 0;
                    break;
                case 12:
                    for (int k = 2; k < 8; ++k)
                        desc.rt[k].writeMask = 0;
                    break;
                case 9:
                    desc.rt[0].writeMask = 4;
                    desc.rt[1].writeMask = 7;
                    break;
                case 2: break;
                default:
                    if (IsDebuggerPresent() == 1)
                        DebugBreak();
                    break;
                }

                CreateBlendState(&desc, &g_BSGraphics_ReleaseStateObjects_data_3[blendMode][alphaToCoverageIdx][writeMaskIdx].state[0]);
                if (writeMaskIdx - 9 > 3) {
                    desc.rt[1] = desc.rt[0];
                    desc.rt[2] = desc.rt[0];
                }
                CreateBlendState(&desc, &g_BSGraphics_ReleaseStateObjects_data_3[blendMode][alphaToCoverageIdx][writeMaskIdx].state[1]);
            }
        }
    }
}

// sub_14101e7f0  name: BSGraphics::State::UpdateCameraState  // src: GUESS (confidence: medium) (copies camera matrices from srcState into global block, sets v35 from vec, and is called by SetCamer)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14101e7f0: updates global matrix/vector state at 0x1420cff80 and 0x1420cff5c..0x1420cff70, then tail-calls sub_14100ae80
void BSGraphics__State::UpdateCameraState(void* srcState__p, void* vec__p, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14101e7f0);
    Opaque_14101e7f0_a1* a1 = (Opaque_14101e7f0_a1*)this;
    Struct_14101e7f0_srcState* srcState /* src: GUESS (medium) */ = (Struct_14101e7f0_srcState*)srcState__p;
    const __m128* vec /* src: GUESS (low) */ = (const __m128*)vec__p;
    (void)a1;
    StateBlock* g = reinterpret_cast<StateBlock*>(g_NiParticles_BuildBillboardQuads_float);  // src: GUESS (medium) global state block

    StateBlock cameraState = *g;  // src: GUESS (medium) working copy, matrices copied in before write-back
    cameraState.m1 = *(const Mat4x4*)srcState->unk40;
    cameraState.m2 = *(const Mat4x4*)srcState->unk80;
    cameraState.m3 = *(const Mat4x4*)srcState->unkC0;
    cameraState.m0 = *(const Mat3x4*)srcState->unk10;
    cameraState.m5 = *(const Mat4x4*)srcState->unk180;
    cameraState.m4 = *(const Mat4x4*)srcState->unk140;
    cameraState.m6 = *(const Mat4x4*)srcState->unk1C0;
    *g = cameraState;

    g_BSGraphics_State_UpdateCameraState_float[0] = srcState->unk278;
    g_BSGraphics_State_UpdateCameraState_float[1] = srcState->unk27C;
    g_BSGraphics_State_UpdateCameraState_float_3 = srcState->unk280;
    g_BSGraphics_UpdateCameraState_float[0] = srcState->unk260;
    g_BSGraphics_UpdateCameraState_float[1] = srcState->unk264;
    g_BSGraphics_UpdateCameraState_float_3 = srcState->unk268;

    StateBlock vectorState = *g;  // src: GUESS (medium) second copy so only v35 changes before store
    vectorState.v35 = *vec;
    *g = vectorState;

    BSGraphics_UpdatePerFrameConstants(BSGraphics_gRenderer, flags);
}
