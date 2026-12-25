// name: SetFramebufferRange_Execute  // src: EXE (script command table entry 142092770 "SetFramebufferRange": its execute function)
// sub_14037ac30: calls sub_140344ca0 with a float out-param; on success stores 1/out into DAT_1420d694c and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" float DAT_1420d694c;

extern "C" char sub_14037ac30(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* parseCtx /* src: GUESS (low) */, TESObjectREFR* parseCtxExtra /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* scriptCtx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    float outValue[6];  // out-param filled by the parser (src: GUESS (low))
    outValue[0] = 0.0f;
    char result = Script_ParseParameters(self, (char*)data, offset, parseCtx, parseCtxExtra, scriptObj, scriptCtx, outValue);  // src: GUESS (low)
    if (result) {
        g_SetFramebufferRange_Execute_float = 1.0f / outValue[0];  // stores the inverse of the parsed value
        return 1;
    }
    return result;
}
