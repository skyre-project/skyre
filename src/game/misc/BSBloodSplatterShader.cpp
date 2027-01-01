// BSBloodSplatterShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBloodSplatterShader.h
#include "types/BSShader.h"
#include "types/BSBloodSplatterShader.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names

namespace {
// Struct_14152dcd0_curValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152dcd0_curValue {
    unsigned char _pad_0[0x10];
    long long resourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152dcd0_curValue) == 0x18, "Struct_14152dcd0_curValue layout");
}
extern "C" char DAT_141b41260[];
extern "C" char DAT_141b411e8[];
extern "C" char DAT_141b41240[];
extern "C" char DAT_141b41258[];
extern "C" char DAT_141b41290[];
extern "C" char DAT_143435c20[];
extern "C" void* DAT_143435c08;
extern "C" unsigned int ReturnArgument_141589be0(unsigned int a);
extern "C" unsigned int ReturnArgument_141589bf0(unsigned int a);
extern "C" int DAT_1420cfca8;
extern "C" int DAT_1420cfc00;
extern "C" int DAT_1420cfc88;
extern "C" int DAT_1420cfc8c;
extern "C" int DAT_1420cfc04;
extern "C" int DAT_1420cfcc8;
extern "C" int DAT_1420cfc08;
extern "C" int DAT_1420cfd08;
extern "C" long long DAT_1420cfd58;
extern "C" int DAT_143435c18;
extern "C" long long DAT_1433329b0[];
extern "C" NiSourceTexture* DAT_143336428;  // class: NiSourceTexture (te: heap scan)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void EmptyFunction_79240();
// 141579240
namespace {
// bits of the mask of states that have to be set again
const unsigned int kChanged4 = 0x4;
const unsigned int kChanged80 = 0x80;
const int kRequired = 3;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char* dst, unsigned long long cap, const char* src);

// sub_14152db90  name: BSBloodSplatterShader::BSBloodSplatterShader  // src: FO4_PDB (??0BSBloodSplatterShader@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 18.6, gap 17.3)
// sub_14152db90: BSBloodSplatterShader ctor-like init; sets name, vtables, type=4, publishes singleton.
BSBloodSplatterShader* BSBloodSplatterShader::Construct() {
    SKD_FN(14152db90);
    this->BSShader::Construct(str_BloodSplatter);
    (*(void**)this) = BSBloodSplatterShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSBloodSplatterShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSBloodSplatterShader_vftable_BSReloadShaderI;
    this->shaderType = 4;
    _mm_storeu_ps((float*)g_BSBloodSplatterShader_float_2, _mm_load_ps((float*)str_FffFff));
    // publish this instance as the global singleton
    BSBloodSplatterShader_pInstance = this;
    return this;
}

// sub_14152dcd0  name: BSBloodSplatterShader::SetupTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSShader; 3 of 3 other sourced functions in this slot have the name)
// sub_14152dcd0: dispatch on (a2 == 0x5C006073) with flag-state updates on globals; stores flag at this+0x90
unsigned int BSBloodSplatterShader::SetupTechnique(int eventId /* src: GUESS (medium) */) {
    SKD_FN(14152dcd0);
    unsigned int isMatch = ((unsigned int)(eventId - 0x5C006073) == 0);  // src: GUESS (medium)
    unsigned int stateA = ReturnArgument_141589be0(isMatch);  // src: GUESS (low)
    unsigned int stateB = ReturnArgument_141589bf0(isMatch);  // src: GUESS (low)
    bool ok = this->FindShaderPair(stateA, stateB, 0);  // src: GUESS (low)
    if (ok) {
        if (isMatch) {
            long long curValue;  // src: GUESS (low)
            if (g_BSBloodSplatterShader_index <= 0) {
                curValue = ((long long)g_pNiSourceTexture_8->rendererTexture);
                if (curValue)
                    curValue = ((Struct_14152dcd0_curValue*)curValue)->resourceView;
            } else {
                curValue = g_BSBloodSplatterShader_SetupTechnique_data[6 * g_BSBloodSplatterShader_index];
            }
            if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != curValue) {
                g_BSGraphics_Renderer_Init_07b70_index |= 8;
                g_BSGraphics_Renderer_Init_07b70_ptr_4 = curValue;
            }
            int c08Flags = g_BSGraphics_Renderer_Init_07b70_int;  // src: GUESS (low)
            if (g_BSGraphics_Renderer_Init_07b70_int_8) {
                c08Flags = g_BSGraphics_Renderer_Init_07b70_int | 8;
                g_BSGraphics_Renderer_Init_07b70_int_8 = 0;
                g_BSGraphics_Renderer_Init_07b70_int |= 8;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_23 != 1) {
                g_BSGraphics_Renderer_Init_07b70_int_23 = 1;
                g_BSGraphics_Renderer_Init_07b70_int = c08Flags | 8;
            }
            int c00Flags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (low)
            if (g_BSGraphics_Renderer_Init_07b70_index_3 != 5) {
                c00Flags = g_BSGraphics_RenderLocalMap_pStateCache | 0x80;
                g_BSGraphics_Renderer_Init_07b70_index_3 = 5;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
            }
            if (g_BSGraphics_RenderLocalMap_index) {
                g_BSGraphics_RenderLocalMap_index = 0;
                int newC00;  // src: GUESS (low)
                if (g_BSWaterShader_SetupGeometry_int)
                    newC00 = c00Flags | 4;
                else
                    newC00 = c00Flags & 0xFFFFFFFB;
                g_BSGraphics_RenderLocalMap_pStateCache = newC00;
            }
        } else {
            int c00Saved = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (low)
            if (g_BSGraphics_Renderer_Init_07b70_index_3 != 4) {
                c00Saved = g_BSGraphics_RenderLocalMap_pStateCache | 0x80;
                g_BSGraphics_Renderer_Init_07b70_index_3 = 4;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
            }
            if (g_BSGraphics_RenderLocalMap_index) {
                g_BSGraphics_RenderLocalMap_index = 0;
                if (g_BSWaterShader_SetupGeometry_int)
                    g_BSGraphics_RenderLocalMap_pStateCache = c00Saved | 4;
                else
                    g_BSGraphics_RenderLocalMap_pStateCache = c00Saved & 0xFFFFFFFB;
            }
        }
        this->isFlareTechnique = isMatch;
    }
    return (unsigned int)(bool)(ok);
}

// sub_14152e550  name: BSBloodSplatterShader::`scalar deleting destructor'  // src: FO4_PDB (BSBloodSplatterShader::`scalar deleting destructor', vtinherit sim 0.60)
// Destroys the object; the caller's flag says whether its memory is freed too.
BSBloodSplatterShader* BSBloodSplatterShader::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(14152e550);
    (*(void**)this) = BSBloodSplatterShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSBloodSplatterShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSBloodSplatterShader_vftable_BSReloadShaderI;
    BSBloodSplatterShader_pInstance = 0;
    this->BSShader::Destruct();
    // bit 0 of the argument requests the scalar-deleting free of the 0x98-byte object
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_14152dc30  name: BSBloodSplatterShader::RestoreTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSShader; 4 of 4 other sourced functions in this slot have the name)
// Puts two of the renderer's state values back to what the following draw call needs, marks the ones that differ from
// what the device has as changed, and goes on with the draw setup.
void BSBloodSplatterShader::RestoreTechnique_14152dc30() {
    SKD_FN(14152dc30);
    if (g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= kChanged80;
    }
    if (g_BSGraphics_RenderLocalMap_index != kRequired) {
        g_BSGraphics_RenderLocalMap_index = kRequired;
        if (g_BSWaterShader_SetupGeometry_int != kRequired)
            (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= kChanged4;
        else
            (*(unsigned int*)&g_BSGraphics_RenderLocalMap_pStateCache) &= ~kChanged4;
    }
    EmptyFunction_79240();
}

// sub_14152e1c0  name: BSBloodSplatterShader::GetTechniqueName  // src: FO4_PDB (BSBloodSplatterShader::GetTechniqueName, Diaphora partial match (Same constants, ratio 0.779), agrees with candidate rank 1)
// sub_14152e1c0: if a1==1 strcat_s(dst,cap,"Flare") else sub_140118990(dst,cap,"BloodSplatter") result
// static
int BSBloodSplatterShader::GetTechniqueName_14152e1c0(int useFlare /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */) {
    SKD_FN(14152e1c0);
    int bloodResult;  // src: GUESS (medium) — return value of the BloodSplatter format call
    bloodResult = crt_sprintf_s_18990(dst, (unsigned long long)cap, "BloodSplatter");  // src: GUESS (low)
    if (useFlare == 1)
        return strcat_s(dst, (unsigned long long)cap, "Flare");
    return bloodResult;  // src: GUESS (low)
}
