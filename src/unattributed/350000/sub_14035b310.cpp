// name: GetPackageTarget_Execute  // src: EXE (script command table entry 142083360 "GetPackageTarget": its execute function)
// sub_14035b310: RTTI-cast a3 to Actor, read a ref-counted handle's id, log via TLS flag.
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

namespace {
// Struct_14035b310_handleOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035b310_handleOut {
    unsigned char _pad_0[0x14];
    unsigned int handleId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14035b310_handleOut) == 0x18, "Struct_14035b310_handleOut layout");
}

// Opaque_14035b310_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035b310_actor;

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" char* Actor_GetCurrentPackageTarget(Actor* a, void* b);  // 14067f580
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e4e0[];

namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

extern "C" char sub_14035b310(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* a2 /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* a6 /* src: GUESS (low) */, double* outId /* src: GUESS (medium) */) {
    char scratch[8];  // src: GUESS (medium) scratch buffer for the cast helper
    Struct_14035b310_handleOut* handleOut = 0;  // src: GUESS (medium) receives the ref-counted handle
    unsigned int handleId;  // src: GUESS (medium) id read from the handle
    int logId = 0;  // src: GUESS (medium) value passed to the log call
    char* outBuf = (char*)outId;  // src: GUESS (medium) output buffer alias
    *outId = 0;
    Opaque_14035b310_actor* actor = (Opaque_14035b310_actor*)RTDynamicCast_a97da(reference, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (high) RTTI cast to Actor
    handleId = 0;
    if (actor) {
        char* handleBase = Actor_GetCurrentPackageTarget((Actor*)actor, scratch);  // src: GUESS (medium)
        handleOut = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleBase, &handleOut);
        {
            RefGuard guard = {(char*)handleOut};  // src: GUESS (high) releases the handle on scope exit
            if (handleOut) {
                handleId = handleOut->handleId;
                Script_PutNumericIDInFloat(&handleId, outBuf);
            }
        }
        logId = handleId;
    }
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) thread-local storage block
    if (tlsBlock->systemOutput)  // log only when the TLS flag is set
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetPackageTargetX, logId);
    return 1;
}
