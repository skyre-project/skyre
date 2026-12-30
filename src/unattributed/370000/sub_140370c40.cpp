// name: ShowHeadTrackTarget_Execute  // src: EXE (script command table entry 14208f570 "ShowHeadTrackTarget": its execute function)
// Reconstructed sub_140370c40: resolves the actor's current look-at target, logs it under a TLS debug flag, and releases the held ref.
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "types/ConsoleLog.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_1418409f0[];
extern "C" char DAT_141840a08[];
extern "C" unsigned long DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned* ExtraDataList_GetHeadTrackTargetExtra(void*, void*);  // 140163fd0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

namespace {
typedef char* (*NameFn)(char*);

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* q) : p(q) {}
    __forceinline ~RefGuard() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if ((((unsigned)r - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" bool sub_140370c40(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* ctxB /* src: GUESS (low) */, TESObjectREFR* actor /* src: GUESS (medium) */) {
    int resolveStatus;  // src: GUESS (low)
    Actor* lookAtTarget = (Actor*)RTDynamicCast_a97da(actor, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (lookAtTarget) {
        unsigned* handle = ExtraDataList_GetHeadTrackTargetExtra(&lookAtTarget->extraList, &resolveStatus);  // src: GUESS (medium)
        char* heldRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &heldRef);
        RefGuard heldRefGuard(heldRef);  // src: GUESS (medium)
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high)
        // Debug logging is gated by a per-thread flag byte.
        if (tlsBase->systemOutput) {
            if (heldRef) {
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                const char* heldRefName = ((NameFn)TESObjectREFR_GetBaseFullName)(heldRef);  // src: GUESS (medium)
                const char* targetName = ((NameFn)TESObjectREFR_GetBaseFullName)((char*)lookAtTarget);  // src: GUESS (medium)
                ConsoleLog_PrintLine(logSink, str_SSetToLookAtS, targetName, heldRefName);
            } else {
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                const char* targetNameOnly = ((NameFn)TESObjectREFR_GetBaseFullName)((char*)lookAtTarget);  // src: GUESS (medium)
                logSink->PrintLine(str_SSetToNotLookAtAnyone, targetNameOnly);
            }
        }
    }
    return true;
}
