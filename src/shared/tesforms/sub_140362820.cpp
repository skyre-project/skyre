// name: ShowWarning_Execute  // src: EXE (script command table entry 142087410 "ShowWarning": its execute function)
// Dispatch: parse via sub_140344ca0, then sub_14034c7c0 into a BSString, then release it via the global MM.
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Script;
struct ScriptLocals;
struct TESObjectREFR;

struct BSString {
    long long p;
    int n;
};

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" bool Script_BuildMessageBoxStringFromParameters(void* unused, const void* data, TESObjectREFR* a3, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, void* unused2, void* offset, const char* fmt, void* out);  // 14034c7c0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Rel {
    BSString* s;
    ~Rel() {
        if (s->p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)s->p, false);
        }
    }
};
}

extern "C" char sub_140362820(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* arg3 /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    char buf[512];  // src: GUESS (medium) (formatted-message parameter buffer)
    // parse first; bail out with 0 if the parameter parse fails
    if (!Script_ParseParameters(self, (char*)data, offset, arg3, arg4, arg5, arg6, buf))
        return 0;
    BSString outStr = {0, 0};  // src: GUESS (medium)
    Rel guard = {&outStr};  // src: GUESS (medium)  releases outStr on scope exit
    bool ok = Script_BuildMessageBoxStringFromParameters(self, data, arg3, arg4, arg5, arg6, arg7, offset, buf, &outStr) != 0;  // src: GUESS (medium)
    return ok;
}
