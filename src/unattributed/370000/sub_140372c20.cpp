// name: ToggleFlyCam_Execute  // src: EXE (script command table entry 14208fc00 "ToggleFlyCam": its execute function)
// Fly-camera state dispatch: calls sub_140344ca0 to parse, then updates camera flags and logs "Fly Camera Is %s".
#include "types/ControlMap.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCamera.h"
#include <windows.h>
#include <intrin.h>
#include "types/Main.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" Main* DAT_143230530;  // class: Main (te: singleton (methods retail calls on it + heap scan))
extern "C" PlayerCamera* DAT_1431a5478;  // PlayerCamera singleton
extern "C" ControlMap* DAT_1431a5690;
extern "C" unsigned DAT_14369a278;
extern "C" char* DAT_1431dfb70;

extern "C" char sub_140372c20(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* parseArg3 /* src: GUESS (low) */, TESObjectREFR* parseArg4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* parseCtx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */) {
    unsigned mode = 0;  // src: GUESS (medium) (parsed mode id)
    char parsed = Script_ParseParameters(self, (char*)data, off, parseArg3, parseArg4, script, parseCtx, &mode);  // src: GUESS (low)
    if (parsed) {
        if (mode == 0x63) {
            *((char*)&appMain->freezeTime) = 0;
            return 1;
        }
        if (mode != 4 && mode != 0x29) {
            bool freeCamera = (((mode - 1) & 0xFFFFFFFAu) == 0) && mode != 6;  // src: GUESS (medium) (free-camera flag)
            PlayerCamera_pInstance->ToggleFreeCameraMode(freeCamera);
            TESCameraState* curState = PlayerCamera_pInstance->currentState;  // src: GUESS (medium) (active camera state)
            TESCameraState* flyState = PlayerCamera_pInstance->cameraStates[3];  // src: GUESS (medium) (state slot 3 = fly camera)
            if (curState == flyState)
                ControlMap_pInstance->PushInputContext(0xD);
            else
                ControlMap_pInstance->PopInputContext(0xD);
            // Debug log only when the developer flag at TLS slot is set.
            if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
                const char* stateText = "Off";  // src: GUESS (medium) (On/Off label for log)
                if (curState == flyState)
                    stateText = "On";
                ConsoleLog_PrintLine(g_pConsoleLog, "Fly Camera Is %s", stateText);
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
