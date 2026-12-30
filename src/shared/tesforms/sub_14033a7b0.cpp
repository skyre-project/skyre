// name: GetIsEditorLocAlias_Condition  // src: EXE (script command table entry 142089bc0 "GetIsEditorLocAlias": its condition function)
// GetIsEditorLocAlias: TLS-gated probe writing 1.0 to *a4 on success; logs when TLS flag set.
#include "types/TESQuest.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033a7b0_aliasKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a7b0_aliasKey;

// Opaque_14033a7b0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a7b0_unusedArg;

namespace {
// Struct_14033a7b0_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033a7b0_tlsBase {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_14033a7b0_tlsBase) == 0x628, "Struct_14033a7b0_tlsBase layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838588[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033a7b0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033a7b0_aliasKey* aliasKey /* src: GUESS (low) */, Opaque_14033a7b0_unusedArg* unusedArg /* src: GUESS (low) */, double* outFlag /* src: GUESS (medium) */) {
    *((unsigned long long*)outFlag) = 0;
    Struct_14033a7b0_tlsBase* tlsBase = (Struct_14033a7b0_tlsBase*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TESQuest* cachedPtr = (TESQuest*)tlsBase->scopeQuest;  // src: GUESS (low)
    if (cachedPtr) {
        BGSLocation* loc = cachedPtr->GetAliasedLoc((int)(long long)aliasKey);  // src: GUESS (medium)
        if (self) {
            if (loc && loc->IsRefAtLocation(self, true))
                *((unsigned long long*)outFlag) = 0x3FF0000000000000ULL;
        }
    }
    if (tlsBase->systemOutput) {
        // debug log path: TLS flag set
        double d = *(double*)outFlag;  // src: GUESS (medium)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsEditorLocAliasF, d);
    }
    return 1;
}
