// name: FunctionDisplayRenderTarget_Execute  // src: EXE (script command table entry 1420934e0 "FunctionDisplayRenderTarget": its execute function)
// sub_14037bca0: calls sub_140344ca0 to fetch a tag buffer, matches "mv\0"/"Str1"/"smask" tags and updates game state
#include "types/Struct_14037bca0.h"
#include "skd_ints.h"
#include "types/Struct_14043c9d0.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" unsigned char DAT_1418426bc;
extern "C" unsigned char DAT_1418426bd;
extern "C" unsigned char DAT_1418426be;
extern "C" unsigned char str_1418426c0[];
extern "C" unsigned char DAT_1418426c8[];
extern "C" unsigned char DAT_141b58020;

extern "C" char sub_14037bca0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* ctxB /* src: GUESS (low) */, Script* scriptRaw /* src: GUESS (low) */, ScriptLocals* ctxC /* src: GUESS (low) */, double* mode /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    unsigned char tagBuf[520];  // src: GUESS (medium) (filled by Script::ParseParameters)
    if (Script_ParseParameters(self, (char*)data, off, ctxA, ctxB, scriptRaw, ctxC, tagBuf)) {
        ImageSpaceManager* state = ImageSpaceManager_pInstance;  // src: GUESS (medium) (global game state block)
        state->unk68 = 0;
        state = ImageSpaceManager_pInstance;
        state->unk70 = 0;
        *(uint32_t*)&state->unk74 = 0x3f800000u;
        if (tagBuf[0] == kInt8_109 && tagBuf[1] == kInt8_118 && tagBuf[2] == kInt8_0) {
            ImageSpaceManager_pInstance->debugDisplayTarget = 7;
            return 1;
        }
        s64 i = 0;  // src: GUESS (low) (loop index over tag bytes)
        for (;;) {
            unsigned char c = tagBuf[i++];  // src: GUESS (low) (current tag byte)
            if (c != str_normal[i - 1])
                break;
            if (i == 7) {
                ImageSpaceManager_pInstance->debugDisplayTarget = ImageSpaceEffectTemporalAA_GetHistoryTarget();
                return 1;
            }
        }
        s64 j = 0;  // src: GUESS (low) (loop index over second tag)
        for (;;) {
            unsigned char c = tagBuf[j++];  // src: GUESS (low) (current tag byte)
            if (c != str_smask[j - 1])
                break;
            if (j == 6) {
                ImageSpaceManager_pInstance->debugDisplayTarget = 0x12;
                return 1;
            }
        }
        if (tagBuf[0] == str_Empty_19) {
            Struct_14037bca0* p = (Struct_14037bca0*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISDebugSnow);  // src: GUESS (low) (pointer held in state block)
            if (p->isEnabled) {
                p->isEnabled = 0;
            }
            ImageSpaceManager_pInstance->debugDisplayTarget = -1;
        }
    }
    return 1;
}
