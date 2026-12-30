// BSSkyShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSkyShader.h
#include "types/Struct_14153df60.h"
#include "types/BSShader.h"
#include "types/BSSkyShader.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419060c0[];
extern "C" char DAT_141b48078[];
extern "C" char DAT_141b480d0[];
extern "C" char DAT_141b480e8[];
extern "C" char DAT_1420ceee0[];
extern "C" void* DAT_1434364f0;
extern "C" char DAT_143436610[];
extern "C" char DAT_143436620[];
extern "C" char DAT_143436630[];
extern "C" char DAT_1420cfc00[];
extern "C" char DAT_1420cfc88[];
extern "C" char DAT_1420cfc8c[];
extern "C" char DAT_1420cfca0[];
extern "C" char DAT_1420cfca8[];
extern "C" char DAT_1420cfcb0[];
extern "C" char DAT_1420cfcb4[];
extern "C" long long EmptyFunction_79240(long long a1);  // 141579240
extern "C" unsigned int ReturnArgument_8d440(unsigned int a);  // 14158d440
extern "C" unsigned int ReturnArgument_8d450(unsigned int a);  // 14158d450
extern "C" __declspec(thread) unsigned int tls_skyShaderTechnique;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned int DAT_1420cfcc4;
extern "C" unsigned int DAT_1420cfd04;
extern "C" void* DAT_1420cfd50;
extern "C" NiSourceTexture* DAT_143336450;  // class: NiSourceTexture (te: heap scan)
extern "C" void operator_delete_sized(void*, size_t);  // 1415a743c

// sub_1415520e0  name: BSSkyShader::BSSkyShader  // src: LE_MAP (??0BSSkyShader@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Initializes a BSSkyShader object (sets vtables, type=2, registers global, copies 3x16-byte constant).
BSSkyShader* BSSkyShader::Construct() {
    SKD_FN(1415520e0);
    this->BSShader::Construct(str_Sky);
    this->shaderType = 2;
    (*(void**)this) = BSSkyShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSSkyShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSSkyShader_vftable_BSReloadShaderI;
    g_pBSSkyShader = this;
    __m128 constVec = _mm_loadu_ps((const float*)g_BSShaderAccumulator_SelectActiveLights_vector);  // src: GUESS (medium)
    _mm_storeu_ps((float*)g_BSSkyShader_vector, constVec);
    _mm_storeu_ps((float*)g_BSSkyShader_vector_2, constVec);
    _mm_storeu_ps((float*)g_BSSkyShader_vector_3, constVec);
    return this;
}

// sub_141552190  name: BSSkyShader::RestoreTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSShader; 4 of 4 other sourced functions in this slot have the name)
// Resets the render-state shadow block at DAT_1420cfc00 (dirty-flag word) to the defaults, setting dirty bits where a value changes, then tail-calls the (null) apply hook.
long long BSSkyShader::RestoreTechnique() {
    SKD_FN(141552190);
    unsigned dirty = *(unsigned*)g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium) (dirty-flag word, accumulated and written back on each change)
    if (*(int*)g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
        dirty |= 0x80;
        *(int*)g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        *(unsigned*)g_BSGraphics_RenderLocalMap_pStateCache = dirty;
    }
    if (*(int*)g_BSGraphics_RenderLocalMap_int != 1) {
        dirty |= 0x80;
        *(int*)g_BSGraphics_RenderLocalMap_int = 1;
        *(unsigned*)g_BSGraphics_RenderLocalMap_pStateCache = dirty;
    }
    if (*(int*)g_BSGraphics_RenderLocalMap_index != 3) {
        *(int*)g_BSGraphics_RenderLocalMap_index = 3;
        if (*(int*)g_BSWaterShader_SetupGeometry_int == 3)
            dirty &= ~4u;
        else
            dirty |= 4;
        *(unsigned*)g_BSGraphics_RenderLocalMap_pStateCache = dirty;
    }
    if (*(unsigned char*)g_BSShaderAccumulator_RenderBatches_1ef40_flag != 0) {
        dirty |= 0x100;
        *(unsigned char*)g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
        *(unsigned*)g_BSGraphics_RenderLocalMap_pStateCache = dirty;
    }
    if (*(int*)g_BSGraphics_Renderer_Init_07b70_index_2 != 0) {
        dirty |= 0x40;
        *(int*)g_BSGraphics_Renderer_Init_07b70_index_2 = 0;
        *(unsigned*)g_BSGraphics_RenderLocalMap_pStateCache = dirty;
    }
    return EmptyFunction_79240((long long)this);
}

// sub_141552280  name: BSSkyShader::SetupTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSShader; 3 of 3 other sourced functions in this slot have the name)
// sub_141552280: maps shader technique ID and updates render state globals
unsigned int BSSkyShader::SetupTechnique_141552280(unsigned int techniqueID /* src: GUESS (high) */) {
    SKD_FN(141552280);
    unsigned int techniqueMode = 0;  // src: GUESS (medium) (switch maps ID to mode 0..8)
    switch (techniqueID) {
    case 0x5C006072u:
        techniqueMode = 1;
        break;
    case 0x5C00005Fu:
        techniqueMode = 2;
        break;
    case 0x5C000060u:
        techniqueMode = 3;
        break;
    case 0x5C000062u:
        techniqueMode = 4;
        break;
    case 0x5C000063u:
        techniqueMode = 5;
        break;
    case 0x5C000064u:
        techniqueMode = 6;
        break;
    case 0x5C000061u:
        techniqueMode = 7;
        break;
    case 0x5C00005Eu:
        techniqueMode = 8;
        break;
    default:
        break;
    }

    unsigned int vsId = ReturnArgument_8d440(techniqueMode);  // src: GUESS (low) (first lookup result)
    unsigned int psId = ReturnArgument_8d450(techniqueMode);  // src: GUESS (low) (second lookup result)
    bool applied = this->FindShaderPair(vsId, psId, 0);  // src: GUESS (medium) (success flag from setup call)
    if (applied) {
        tls_skyShaderTechnique = techniqueMode;

        if ((*(unsigned int*)&g_BSGraphics_RenderLocalMap_index) != 1) {
            (*(unsigned int*)&g_BSGraphics_RenderLocalMap_index) = 1;
            if ((*(unsigned int*)&g_BSWaterShader_SetupGeometry_int) != 1)
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 4u;
            else
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) &= ~4u;
        }

        switch (techniqueMode) {
        case 0u:
            if ((*(unsigned int*)&g_BSGraphics_RenderLocalMap_int) != 0) {
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_int) = 0;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
            }
            break;
        case 1u:
            if ((*(unsigned int*)&g_BSGraphics_RenderLocalMap_index) != 0) {
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_index) = 0;
                if ((*(unsigned int*)&g_BSWaterShader_SetupGeometry_int) != 0)
                    (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 4u;
                else
                    (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) &= ~4u;
            }
            if ((*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_3) != 2) {
                (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_3) = 2;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
            }
            if ((*(unsigned int*)&g_BSGraphics_RenderLocalMap_int) != 11) {
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_int) = 11;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
            }
            break;
        case 2u:
            if ((*(unsigned char*)&g_BSShaderAccumulator_RenderBatches_1ef40_flag) != 1) {
                (*(unsigned char*)&g_BSShaderAccumulator_RenderBatches_1ef40_flag) = 1;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x100u;
            }
            if ((*(unsigned int*)&g_BSGraphics_RenderLocalMap_int) != 0) {
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_int) = 0;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
            }
            if ((*(unsigned int*)&g_BSGraphics_RenderLocalMap_index) != 3) {
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_index) = 3;
                if ((*(unsigned int*)&g_BSWaterShader_SetupGeometry_int) != 3)
                    (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 4u;
                else
                    (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) &= ~4u;
            }
            if ((*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_2) != 3) {
                (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_2) = 3;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x40u;
            }
            break;
        case 3u:
            if ((*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_3) != 2) {
                (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_3) = 2;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
            }
            break;
        case 4u:
        case 5u:
        case 6u:
        case 7u:
            if ((*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_3) != 1) {
                (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_3) = 1;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
            }
            if ((*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_2) != 2) {
                (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_2) = 2;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x40u;
            }
            break;
        case 8u:
            if ((*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_3) != 1) {
                (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_index_3) = 1;
                (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
            }
            break;
        default:
            break;
        }

        Struct_14153df60* texHolder = (Struct_14153df60*)(*(char**)&g_pNiSourceTexture_13->rendererTexture);  // src: GUESS (low) (object at global +0x48)
        void* texture = texHolder ? texHolder->unk10 : nullptr;  // src: GUESS (medium) (texture slot +0x10)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != texture) {
            g_BSGraphics_Renderer_Init_07b70_ptr_3 = texture;
            g_BSGraphics_Renderer_Init_07b70_index |= 4u;
        }

        if (g_BSGraphics_Renderer_Init_07b70_int_7 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_7 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 4u;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_22 != 0) {
            g_BSGraphics_Renderer_Init_07b70_int_22 = 0;
            g_BSGraphics_Renderer_Init_07b70_int |= 4u;
        }
    }
    return (unsigned int)(bool)(applied);
}

// sub_141552ef0  name: BSSkyShader::`scalar deleting destructor'  // src: FO4_PDB (BSSkyShader::`scalar deleting destructor', vtinherit sim 0.76)
// BSSkyShader deleting destructor: reset vtables, clear global, call base dtor, optionally free
BSSkyShader* BSSkyShader::DeletingDtor(unsigned flags) {
    SKD_FN(141552ef0);
    // Reset each vtable slot to this class's vtable pointers before the base dtor runs
    (*(void**)this) = BSSkyShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSSkyShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSSkyShader_vftable_BSReloadShaderI;
    g_pBSSkyShader = 0;
    this->BSShader::Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x90);  // delete flag set: free the object
    return this;
}
