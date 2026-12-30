// name: GetEquippedShout_Condition  // src: EXE (script command table entry 142089f80 "GetEquippedShout": its condition function)
// sub_14033b490: resolves a shout from a1, sets *a4 to 1.0 if it matches a2 (else 0.0), logs under TLS debug flag, returns true.
#include "types/TESShout.h"
#include "types/TESFullName.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14033b490_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033b490_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14033b490_unk20) == 0x30, "Struct_14033b490_unk20 layout");
}

// Opaque_14033b490_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b490_arg3;

namespace {
// Struct_14033b490_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033b490_resolved {
    unsigned char _pad_0[0x20];
    Struct_14033b490_unk20* fullName;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033b490_resolved) == 0x28, "Struct_14033b490_resolved layout");
}

extern "C" unsigned long long Actor_GetEquippedShout(void* a);  // 1406d7070
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141b5be38;
extern "C" char DAT_141b598f0[];
extern "C" char DAT_141b598f4[];
extern "C" char DAT_1417f95a0[];
extern "C" char DAT_141838920[];

extern "C" char sub_14033b490(TESObjectREFR* self /* src: GUESS (low) */, TESShout* expectedId /* src: GUESS (medium) */, Opaque_14033b490_arg3* arg3 /* src: GUESS (low) (unused in body) */, double* outValue /* src: GUESS (medium) */) {
    Struct_14033b490_resolved* resolved = 0;  // src: GUESS (medium) (result of sub_1406d7070)
    *(unsigned long long*)outValue = 0ULL;
    if (self) {
        TESObjectREFR* candidate = 0;  // src: GUESS (medium) (object whose byte at 0x1a is 0x3e)
        if (self->formType == 0x3e)
            candidate = self;
        if (candidate)
            resolved = (Struct_14033b490_resolved*)Actor_GetEquippedShout(candidate);
    }
    if ((unsigned long long)resolved == (unsigned long long)expectedId)
        *(unsigned long long*)outValue = 0x3ff0000000000000ULL;
    if (*(char*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600)) {
        const char* logFormat = str_Yes;  // src: GUESS (low) (log format string)
        if (*outValue != kDouble_1)
            logFormat = str_No;
        const char* resolvedName;  // src: GUESS (medium) (name read from resolved form)
        if (resolved)
            resolvedName = (char*)((TESFullName*)&resolved->fullName)->GetFullName();  // class: GUESS (confidence: medium) (read, not recorded)
        else
            resolvedName = str_NONE;
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsEquippedShoutSS, (void*)resolvedName, (void*)logFormat);
    }
    return 1;
}
