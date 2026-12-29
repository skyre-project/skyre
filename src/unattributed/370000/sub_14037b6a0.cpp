// name: StopPapyrusScriptProfile_Execute  // src: EXE (script command table entry 142092d60 "StopPapyrusScriptProfile": its execute function)
// Calls sub_140344ca0 to fill a 512-byte buffer; on success, forwards it to the Papyrus profiling sink (or logs if disabled).
#include "types/Struct_1409c33f0.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct SkyrimVM;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM*);  // 1409e21c0
extern "C" void BSTHashMap_ULong64_Erase(void*, void*);  // 1409c39a0
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_1431dfb70[];

extern "C" char sub_14037b6a0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* reserved /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char fixedStr[8];  // src: GUESS (medium) BSFixedString out-param
    char paramBuf[512];  // src: GUESS (medium) 512-byte parse buffer
    char parsed;  // src: GUESS (high) parse success flag
    Struct_1409c33f0* sink;  // src: GUESS (medium) profiling sink object
    memset(paramBuf, 0, 0x200);
    parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, locals, paramBuf);  // src: GUESS (low)
    if (parsed) {
        sink = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);
        if (sink) {
            BSFixedString_ctor_b0f90(fixedStr, paramBuf);
            BSTHashMap_ULong64_Erase(sink, fixedStr);
            BSFixedString_Release(fixedStr);  // retail 0x14037b758: rcx = &temp (rsp+0x40)
        } else {
            ConsoleLog_PrintLine(*(void**)g_pConsoleLog, "Papyrus profiling is disabled - profile request ignored");
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
