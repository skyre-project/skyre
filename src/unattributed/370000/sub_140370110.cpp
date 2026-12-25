// name: SetClipDist_Execute  // src: EXE (script command table entry 14208e030 "SetClipDist": its execute function)
// Clamps a float out-param (max 163840), updates a global block's ratio and a flag byte on change.
#include "types/Atmosphere.h"
#include "types/Sky.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/NiCamera.h"
#include "types/TES.h"
#include "types/BSSceneGraph.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct SceneGraph;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void NiCamera_SetViewFrustum(void* self, void* blk);  // 140eefae0
extern "C" SceneGraph* DAT_143230740;
extern "C" TES* DAT_1432303b8;

namespace {
struct Blk {
    float a[4];
    unsigned long long b;
    int c;
};
}

extern "C" char sub_140370110(SCRIPT_PARAMETER* self /* src: GUESS (medium) params */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) data */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) script */, ScriptLocals* ctx /* src: GUESS (medium) ctx */, double* unk7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) off */) {
    float clampValue = 0.0f;  // src: GUESS (medium) out-param of ParseParameters
    char ok = Script_ParseParameters(self, (char*)data, off, unk3, unk4, script, ctx, &clampValue);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    float value = clampValue;  // src: GUESS (medium)
    char clampedFlag = 0;  // src: GUESS (medium) set when value was non-positive
    if (value > 0.0f) {
        if (value > 163840.0f) {
            clampValue = 163840.0f;
            value = 163840.0f;
        }
    } else {
        value = 163840.0f;
        clampedFlag = 1;
        clampValue = 163840.0f;
    }
    BSSceneGraph* scene = (BSSceneGraph*)(Main_spWorldRoot);  // src: GUESS (medium) global scene graph
    NiCamera* camera = scene->camera;  // src: GUESS (medium)
    if (camera) {
        Blk blk;  // src: GUESS (medium) local copy of a 0x1C-byte block
        _mm_storeu_ps(blk.a, _mm_loadu_ps((float*)&camera->viewFrustum));
        blk.c = *(int*)&camera->viewFrustum.bOrtho;
        unsigned long long bits = *(unsigned long long*)&camera->viewFrustum.fNear;  // src: GUESS (low)
        blk.b = bits;
        __m128 vec = _mm_castsi128_ps(_mm_cvtsi64_si128(bits));  // src: GUESS (low)
        if (value != _mm_cvtss_f32(_mm_shuffle_ps(vec, vec, 0x55))) {
            *((float*)&blk.b + 1) = value;
            camera->maxFarNearRatio = value / *(float*)&blk.b;
            NiCamera_SetViewFrustum(camera, &blk);
            TES* tes = g_tes;  // src: GUESS (medium) global TES
            Sky* sky = tes->sky;  // src: GUESS (medium)
            Atmosphere* skyData = sky->atmosphere;  // src: GUESS (low)
            skyData->updateFogDistance = clampedFlag;
        }
    }
    return 1;
}
