// name: GetCombatTarget_Execute  // src: EXE (script command table entry 142083310 "GetCombatTarget": its execute function)
// GetCombatTarget: RTTI-cast ref to Actor, query combat target handle, log if TLS debug flag set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14035b210_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035b210_handleObj {
    unsigned char _pad_0[0x14];
    unsigned int targetId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14035b210_handleObj) == 0x18, "Struct_14035b210_handleObj layout");
}

extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_14183e4c0[];

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

namespace {
struct Rel {
    char* obj;  // src: GUESS (medium)
    __forceinline ~Rel() {
        if (obj) {
            volatile long* refCount = (volatile long*)(obj + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3FF) == 0) {
                void** vtbl = *(void***)(obj + 0x20);  // src: GUESS (medium)
                ((void (*)(void*))vtbl[1])(obj + 0x20);
            }
        }
    }
};
}

extern "C" char sub_14035b210(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedB /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* unusedC /* src: GUESS (low) */, Script* unusedD /* src: GUESS (low) */, ScriptLocals* unusedE /* src: GUESS (low) */, double* outResult /* src: GUESS (low) */) {
    unsigned int targetHandle = 0;  // src: GUESS (medium)
    unsigned int targetId = 0;  // src: GUESS (medium)
    *outResult = 0;
    Actor* actor = (Actor*)RTDynamicCast_a97da(refr, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (high)
    if (actor) {
        unsigned int handle = actor->currentCombatTarget;  // src: GUESS (medium)
        Struct_14035b210_handleObj* handleObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &handleObj);
        {
            Rel g = {(char*)handleObj};
            if (handleObj) {
                targetId = handleObj->targetId;
                Script_PutNumericIDInFloat(&targetId, outResult);
            }
        }
        targetHandle = targetId;
    }
    // TLS debug flag gates the log line
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetCombatTargetX, targetHandle);
    return 1;
}
