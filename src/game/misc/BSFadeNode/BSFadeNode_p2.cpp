// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFadeNode.cpp.
#include "types/NiObjectNET.h"
#include "types/Struct_1401eeb10.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
struct BSDismemberSkinInstance;
extern "C" char DAT_1420d663c[];
extern "C" unsigned (*DAT_1433d3c20)(char* node);
extern "C" char DAT_14331dd58[];
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* base, void* o);  // 1402163f0
#define F(name) (*(float*)name)
extern "C" char DAT_1420d66d0[];
extern "C" char DAT_1420d66e8[];
extern "C" char DAT_1420d6700[];
extern "C" char DAT_1420d6718[];
extern "C" char DAT_1420d6730[];
extern "C" char DAT_1420d6748[];
extern "C" char DAT_1420d6760[];
extern "C" char DAT_1420d667c[];
extern "C" char DAT_1420d6680[];
extern "C" char DAT_1420d6684[];
extern "C" char DAT_1433d3c28[];
extern "C" char DAT_1433d3c38[];
extern "C" char DAT_1433d3c3c[];
extern "C" char DAT_1433d3c4c[];
extern "C" char DAT_1433d3c50[];
extern "C" char DAT_1433d3c54[];
extern "C" char DAT_1433d3c58[];
extern "C" char DAT_1433d3c68[];
extern "C" char DAT_1433d3c6c[];
extern "C" char DAT_1433d3c7c[];
extern "C" char DAT_1433d3c80[];

// sub_1414e6850  name: BSFadeNode::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_1414e6850: gated pre-dispatch (stores *a2 to +0x138, optional callback, tail-call sub_140ee2680)
void BSFadeNode::UpdateSelectedDownwardPass(NiUpdateData* data /* src: GUESS (medium) */, unsigned arg2 /* src: GUESS (medium) */) {
    SKD_FN(1414e6850);
    if (!BSFadeNode_bFadeEnabled[0]) {
        this->timeSinceUpdate = *(unsigned*)data;
        bool callbackAllowed = !(0.0f >= *(float*)data);  // src: GUESS (medium)
        if (callbackAllowed) {
            if (g_Main_Init_ptr_8)
                callbackAllowed = g_Main_Init_ptr_8((char*)this) == 0;
            if (callbackAllowed) {
                if (this->children.freeIdx) {
                    Struct_1401eeb10* childData = (Struct_1401eeb10*)this->children.data;  // src: GUESS (low)
                    if (childData->firstChild) {
                        BSDismemberSkinInstance* child = (BSDismemberSkinInstance*)*(char**)&((NiObjectNET*)childData->firstChild)->controllers;  // src: GUESS (low)
                        if (child)
                            NiDynamicCast(NiControllerManager_ms_RTTI, child);
                    }
                }
            }
        }
    }
    this->NiNode::UpdateSelectedDownwardPass((char*)data, arg2);
}

// sub_1414e6ec0  name: BSFadeNode::SetupSettings  // src: FO4_PDB (?SetupSettings@BSFadeNode@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 9.2)
// sub_1414e6ec0: refresh cached render settings from their INI Setting values: broadcast two
// floats (settings at 0x1420d66d0 / 0x1420d66e8) into two blocks of 10 floats at 0x1433d3c28 /
// 0x1433d3c58 (slots +0x10 / +0x40 take settings 0x1420d6700 / 0x1420d6718, +0x2c is -1.0f),
// then copy three more settings, clamping the first to 0.001f when it is not positive.
// static
void BSFadeNode::SetupSettings() {
    SKD_FN(1414e6ec0);
    // unaligned 4-float broadcasts (movups; the targets are only 4-byte aligned)
    __m128 broadcastA = _mm_load_ss((float*)fMeshLODLevel1FadeDist_Display);  // src: GUESS (low)
    __m128 broadcastB = _mm_load_ss((float*)fMeshLODLevel2FadeDist_Display);  // src: GUESS (low)
    broadcastA = _mm_shuffle_ps(broadcastA, broadcastA, 0);
    broadcastB = _mm_shuffle_ps(broadcastB, broadcastB, 0);
    F(g_BSFadeNode_float_5) = F(fMeshLODLevel1FadeTreeDistance_Display);
    F(g_BSFadeNode_float_6) = F(fMeshLODLevel2FadeTreeDistance_Display);
    F(BSFadeNode_fFadeDistanceOverride) = -1.0f;
    _mm_store_ss((float*)g_BSFadeNode_SetupSettings_float, broadcastA);
    _mm_store_ss((float*)g_BSFadeNode_SetupSettings_float_2, broadcastA);
    _mm_storeu_ps((float*)g_BSFadeNode_SetupSettings_vector, broadcastA);
    _mm_storeu_ps((float*)g_BSFadeNode_SetupSettings_vector_2, broadcastA);
    float threshold = F(fMeshLODFadeTime_Display);  // src: GUESS (low)
    _mm_store_ss((float*)g_BSFadeNode_SetupSettings_float_3, broadcastB);
    _mm_store_ss((float*)g_BSFadeNode_SetupSettings_float_4, broadcastB);
    F(BSFadeNode_fMeshLODFadeTime) = threshold;
    _mm_storeu_ps((float*)g_BSFadeNode_SetupSettings_vector_3, broadcastB);
    _mm_storeu_ps((float*)g_BSFadeNode_SetupSettings_vector_4, broadcastB);
    if (threshold > 0.0f) {
        F(BSFadeNode_fMeshLODFadeBound) = F(fMeshLODFadeBoundDefault_Display);
        F(g_BSFadeNode_float_2) = F(fMeshLODFadePercentDefault_Display);
    } else {
        F(BSFadeNode_fMeshLODFadeTime) = 0.001f;
        F(g_BSFadeNode_float_2) = F(fMeshLODFadePercentDefault_Display);
        F(BSFadeNode_fMeshLODFadeBound) = F(fMeshLODFadeBoundDefault_Display);
    }
}
