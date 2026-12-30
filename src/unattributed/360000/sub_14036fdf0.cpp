// name: PickRefByID_Execute  // src: EXE (script command table entry 14208dae0 "PickRefByID": its execute function)
// PickRefByIDFunction: look up ref by ID, optionally log name/ID when TLS debug flag set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void Console_SetTargetREFR(void* p);  // 14090a680
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14219e55c;

extern "C" char sub_14036fdf0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    int logId = 0;  // src: GUESS (medium)
    int tmpId;  // src: GUESS (low)
    TESObjectREFR* ref = 0;  // src: GUESS (medium)
    char ok = Script_ParseParameters(self, (char*)data, offset, extra3, secondRef, scriptObj, locals, &ref);  // src: GUESS (low)
    if (ok) {
        if (ref) {
            if ((unsigned char)(ref->formType - 0x3D) <= 9u) {
                unsigned* formIdPtr = ref->GetHandle((unsigned*)&tmpId);  // src: GUESS (low)
                Console_SetTargetREFR(formIdPtr);  // src: GUESS (low)
                ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
                // debug logging only when the TLS debug flag is set
                if (tls[g_tls_index]->systemOutput) {
                    const char* refName;  // src: GUESS (medium)
                    if (ref) {
                        logId = ref->formID;
                        refName = ref->GetFormEditorID();
                    } else {
                        refName = "Not Found";
                    }
                    ConsoleLog_PrintLine(g_pConsoleLog, "PickRefByIDFunction: %s (%08X)", refName, logId);
                }
            }
            return 1;
        } else {
            tmpId = BSUntypedPointerHandle_16_10_hNull;
            Console_SetTargetREFR(&tmpId);
            return 1;
        }
    }
    return ok;  // src: GUESS (low)
}
