// name: BSBatchRenderer::RenderPassImmediately  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSBatchRenderer::RenderPassImmediately: begins the pass's technique if it is not the current one and draws the pass; parameters pass, technique, alpha test and flags)
// sub_141560340: dispatch a draw/render node through its owner: refresh the cached owner/ctx pair
// (DAT_1436939d8/d4/e0), then run one of three paths depending on owner capability flags. Returns the
// result of the owner's vfunc +0x38.
#include "types/NiBoneMatrixSetterI.h"
#include "types/BSShaderMaterial.h"
#include "types/NiSkinInstance.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/BSRenderPass.h"
#include "types/NiAlphaProperty.h"
#include "types/BSShader.h"
#include "types/BSDynamicTriShape.h"
#include "global_names.h"  // global names
struct BSRenderPass;
struct BSShader;
struct NiAlphaProperty;

extern "C" void* DAT_1436939d8;
extern "C" int DAT_1436939d4;
extern "C" void* DAT_1436939e0;
extern "C" int DAT_1420d696c;
extern "C" unsigned char DAT_143336405;
extern "C" char DAT_143331f40[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void sub_141578e10();
extern "C" long long BSShader_SetupGeometry(void* pass, BSShader* owner, unsigned char a3, unsigned int flags);  // 141562270
extern "C" void BSBatchRenderer_Draw(BSRenderPass* a1);  // 14155f050
extern "C" char* NiSkinPartition_Partition_ctor(void* rec);  // 140f07490
extern "C" void NiSkinPartition_Partition_ReleaseBuffers(void* rec);  // 140f074d0
extern "C" NiAlphaProperty* BSRenderPass_GetAlphaProperty(BSRenderPass* a1);  // 141555400
extern "C" void BSShader_ApplyAlphaPropertyState(BSShader* owner, NiAlphaProperty* a, void* b, bool c);  // 141578ad0
extern "C" void sub_141578930(BSShader* owner, void* a, void* b);
extern "C" void* AllocateDynamicBufferRange(void* tbl, unsigned size, void* out);  // 14100c560
extern "C" long long sub_14100c6a0(void* tbl, void* p);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* p);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* p);  // 140efd710

namespace {
// Makes `shader` with a technique the current one, unless it is already. 0x5C006076 is set up anew each time. False: it has no such technique.
__forceinline bool SelectShader(BSShader* shader, unsigned technique) {
    if (g_BSBatchRenderer_GeometryGroup_Render_int == (int)technique && technique != 0x5C006076 && shader == g_pBSImagespaceShader)
        return true;
    g_BSBatchRenderer_RenderPassImmediately_int = technique;
    if (g_pBSImagespaceShader)
        ((BSShader*)g_pBSImagespaceShader)->RestoreTechnique(g_BSBatchRenderer_GeometryGroup_Render_int);
    g_pBSImagespaceShader = nullptr;
    g_BSBatchRenderer_GeometryGroup_Render_int = 0;
    g_BSBatchRenderer_GeometryGroup_Render_ptr = nullptr;
    if (!shader->SetupTechnique(technique)) {
        g_pBSImagespaceShader = nullptr;
        g_BSBatchRenderer_GeometryGroup_Render_int = 0;
        return false;
    }
    g_pBSImagespaceShader = shader;
    g_BSBatchRenderer_GeometryGroup_Render_int = technique;
    return true;
}

__forceinline long long RestoreGeometry(BSRenderPass* pass, unsigned renderFlags) {
    typedef long long (*Function)(BSShader*, BSRenderPass*, unsigned);
    return ((Function)(*(const BSShader_vtbl**)pass->shader)->RestoreGeometry)(pass->shader, pass, renderFlags);  // class: GUESS (confidence: medium) (read, not recorded)
}

// A decal on a skinned body is drawn as one part.
__forceinline void DrawSkinnedDecal(BSRenderPass* pass) {
    struct Partition {  // NiSkinPartition::Partition
        unsigned char data[0x3C];
        short numStrips;  // 3C  src: GUESS (low)
        unsigned char _pad_3E[0x12];
        Partition() { NiSkinPartition_Partition_ctor(this); }
        ~Partition() { NiSkinPartition_Partition_ReleaseBuffers(this); }
    } partition;
    partition.numStrips = 1;
    typedef void (*SetBones)(NiBoneMatrixSetterI*, NiSkinInstance*, Partition*, clib::NiTransform*);
    NiBoneMatrixSetterI* const setter = pass->shader;
    ((SetBones)(*(const NiBoneMatrixSetterI_vtbl**)setter)->SetupBoneMatrices)(setter, pass->geometry->skinInstance, &partition, &pass->geometry->world);  // class: GUESS (confidence: medium) (read, not recorded)
    BSBatchRenderer_Draw(pass);
}

__forceinline void DrawSkinned(BSRenderPass* pass) {
    struct DrawSettings {
        NiBoneMatrixSetterI* boneMatrixSetter;
        BSGeometry* geometry;
        void* unk10;
        unsigned onlyThisLevel;
        unsigned levelOfDetail;
        float unk20;
        unsigned dynamicOffset;  // -1: the vertices do not change
    } settings;
    settings.boneMatrixSetter = pass->shader;
    settings.geometry = pass->geometry;
    settings.unk10 = nullptr;
    settings.onlyThisLevel = pass->LODMode >> 7;
    settings.levelOfDetail = pass->LODMode & 0x7F;
    settings.unk20 = 0.0f;
    settings.dynamicOffset = 0xFFFFFFFF;
    if (BSDynamicTriShape* const shape = pass->geometry->AsDynamicTriShape()) {
        void* const buffer = AllocateDynamicBufferRange(BSGraphics_gRenderer, shape->dataSize, &settings.dynamicOffset);
        const unsigned bytes = shape->dataSize;
        crt_memcpy_s_0c240(buffer, bytes, (const void*)BSDynamicTriShape_LockDynamicDataForRead(shape), bytes);
        sub_14100c6a0(BSGraphics_gRenderer, buffer);
        BSDynamicTriShape_Unlock(shape);
    }
    pass->geometry->skinInstance->RenderImmediate(&settings);
}
}

extern "C" long long  // Draws one pass: selects its shader if the last pass used another one, hands over material and geometry, draws, and cleans up. Skinned
    // geometry is drawn in the parts of its skin, each with its bones.
    // locals: src: GUESS (confidence: high) (named from their use)
    extern "C" long long
    sub_141560340(BSRenderPass* pass /* src: GUESS (high) */, unsigned technique /* src: GUESS (high) */,
                  unsigned char usesAlphaTest /* src: GUESS (medium) */, unsigned renderFlags /* src: GUESS (high) */) {
    BSShader* const shader = pass->shader;
    BSGeometry* const geometry = pass->geometry;
    if (!SelectShader(shader, technique)) return false;
    BSShaderMaterial* const material = pass->shaderProperty ? pass->shaderProperty->material : nullptr;
    if (material != g_BSBatchRenderer_GeometryGroup_Render_ptr) {
        if (material) shader->SetupMaterial(material);
        g_BSBatchRenderer_GeometryGroup_Render_ptr = material;
    }
    geometry->lodMode = pass->LODMode;

    const unsigned kCustomRender = 8;  // src: GUESS (low)
    if (geometry->skinInstance) {
        sub_141578e10();
        const bool isDecal = geometry->AsSkinnedDecalTriShape() != nullptr;
        BSShader_SetupGeometry(pass, shader, usesAlphaTest, renderFlags);
        if (isDecal)
            DrawSkinnedDecal(pass);
        else
            DrawSkinned(pass);
    } else if (geometry->flags02 & kCustomRender) {
        shader->SetupGeometry(pass, renderFlags);
        BSShader_ApplyAlphaPropertyState(shader, (NiAlphaProperty*)BSRenderPass_GetAlphaProperty(pass), pass->shaderProperty, true);
        if (BSRenderPass_GetAlphaProperty(pass)) sub_141578930(shader, BSRenderPass_GetAlphaProperty(pass), pass->shaderProperty);
        BSBatchRenderer_Draw(pass);
    } else {
        const unsigned savedTag = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x1A;
        BSShader_SetupGeometry(pass, shader, usesAlphaTest || g_ToggleEarlyZ_Execute_flag, renderFlags);
        BSBatchRenderer_Draw(pass);
        const long long result = RestoreGeometry(pass, renderFlags);
        core1_tlsAllocTag = savedTag;
        return result;
    }
    return RestoreGeometry(pass, renderFlags);
}
