// name: GetParentRef_Execute  // src: EXE (script command table entry 142084080 "GetParentRef": its execute function)
// GetParentRef-style lookup: resolves a handle, copies its +0x14 value to *a7, releases the ref, optionally logs.
#include "types/NiRefObject.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14035b410_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035b410_p {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035b410_p) == 0x18, "Struct_14035b410_p layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183e518[];

namespace {
struct RefGuard {
    char* p;
    // Drops the ref when its count reaches zero.
    __forceinline ~RefGuard() {
        if (p && (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0))
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

extern "C" char sub_14035b410(SCRIPT_PARAMETER* self /* src: GUESS (low) unused by this body */, SCRIPT_FUNCTION__ScriptData* ctx2 /* src: GUESS (low) unused by this body */, TESObjectREFR* owner /* src: GUESS (medium) */, TESObjectREFR* ctx4 /* src: GUESS (low) unused by this body */, Script* ctx5 /* src: GUESS (low) unused by this body */, ScriptLocals* ctx6 /* src: GUESS (low) unused by this body */, double* outRefId /* src: GUESS (medium) */) {
    unsigned int refId;  // src: GUESS (medium) value read from the resolved ref at +0x14
    int handleOut;  // src: GUESS (low) second out-param of sub_140302ec0
    int handleCheck;  // src: GUESS (low) out-param used only for the first validity check
    *outRefId = 0;
    refId = 0;
    if (owner && *owner->GetEnableStateParent(&handleCheck)) {
        int* p = owner->GetEnableStateParent(&handleOut);
        RefGuard g;
        g.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(p, &g.p);
        if (g.p) {
            refId = ((Struct_14035b410_p*)g.p)->formID;
            Script_PutNumericIDInFloat(&refId, outRefId);
        }
    }
    // Debug log gated on a per-thread console flag.
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetParentRefX, refId);
    return 1;
}
