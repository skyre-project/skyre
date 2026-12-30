// name: HasShout_Condition  // src: EXE (script command table entry 1420860b0 "HasShout": its condition function)
// sub_14033f3a0: cloned from sub_14033f2a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14033f3a0: HasSpell check on a form; writes 1.0/0.0 to *out and logs when TLS debug flag is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESShout.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14033f3a0_ownerRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033f3a0_ownerRef {
    unsigned char _pad_0[0xD8];
    char* fullName;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033f3a0_ownerRef) == 0xE0, "Struct_14033f3a0_ownerRef layout");
}

// Opaque_14033f3a0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f3a0_extra;

extern "C" unsigned char Actor_HasShout(void* a1, long long a2, long long a3);  // 1406d7750
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141839968[];

extern "C" char sub_14033f3a0(TESObjectREFR* self /* src: GUESS (medium) */, TESShout* target /* src: GUESS (low) */, Opaque_14033f3a0_extra* extra /* src: GUESS (low) */, double* out /* src: GUESS (high) */) {
    TESObjectREFR* checkedForm = 0;  // src: GUESS (medium)
    *(unsigned long long*)out = 0ULL;
    if (!target || !self)
        return 1;
    // Only proceed when the form's type byte (0x1A) is 0x3E.
    checkedForm = (TESObjectREFR*)((((char*)self)[0x1a] == 0x3e) ? ((char*)self) : 0);
    if (!checkedForm)
        return 1;
    double result;  // src: GUESS (medium)
    if (Actor_HasShout(checkedForm, (long long)target, (long long)extra))
        result = 1.0;
    else
        result = 0.0;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (low)
    *out = result;
    // TLS debug flag gates the log below.
    if (tlsData->systemOutput) {
        Struct_14033f3a0_ownerRef* ownerRef = (Struct_14033f3a0_ownerRef*)checkedForm->data.objectReference;  // src: GUESS (low)
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        const char* targetName = target->GetFormEditorID();  // src: GUESS (low)
        const char* ownerName = (*(char* (**)(void*))(ownerRef->fullName + 0x28))(&ownerRef->fullName);  // src: GUESS (low)
        ConsoleLog_PrintLine(logger, str_SHasShoutSF, ownerName, targetName, result);
    }
    return 1;
}
