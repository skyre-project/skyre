// name: RemoveFlames_Execute  // src: EXE (script command table entry 142081b50 "RemoveFlames": its execute function)
// sub_140359340: if a3 and a3->vt[0x380] nonzero, read flag via obj chain into *a7 (double), log "RemoveFlames" if TLS+0x600 set; returns 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned char TESObjectREFR_RemoveAddonNodes(void* a);  // 1402e5fe0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_140359340(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    if (obj && obj->Get3D2()) {
        NiAVObject* child = obj->Get3D2();  // src: GUESS (medium)
        if (child) {
            NiNode* flameSource = child->AsNode();  // src: GUESS (medium)
            *outValue = (double)(int)TESObjectREFR_RemoveAddonNodes(flameSource);
        }
        // per-thread data block; byte 0x600 is the debug-log flag
        ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
        if (threadLocal->systemOutput) {
            // debug log gated by a per-thread flag
            ConsoleLog_PrintLine(g_pConsoleLog, "RemoveFlames >> %0.2f", *outValue);
        }
    }
    return 1;
}
