// name: ReloadFXP_Execute  // src: EXE (script command table entry 14208e580 "ReloadFXP": its execute function)
// sub_140376040: zero 512-byte buffer, call sub_140344ca0 with it; on success and v13[0] != 0 call sub_1414ecaf0; return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void BSShaderManager_ReloadShaders_ecaf0();  // 1414ecaf0
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

// Script::ParseParameters fills outBuf; its first byte gates the follow-up call.
extern "C" char sub_140376040(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* argA /* src: GUESS (low) */, TESObjectREFR* argB /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7, unsigned* cursor /* src: GUESS (low) */) {
    unsigned char outBuf[512];  // src: GUESS (medium)
    crt_memset(outBuf, 0, 512);
    if (Script_ParseParameters(self, (char*)data, cursor, argA, argB, script, ctx, outBuf) && outBuf[0])
        BSShaderManager_ReloadShaders_ecaf0();
    return 1;
}
