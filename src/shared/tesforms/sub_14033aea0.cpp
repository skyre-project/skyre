// name: GetKeywordDataForAlias_Condition  // src: EXE (script command table entry 14208a890 "GetKeywordDataForAlias": its condition function)
// GetKeywordDataForLocAlias: fetch float keyword value into *a4 as double, optional debug log.
#include "types/TESObjectREFR.h"
#include "types/BGSKeyword.h"
#include "types/TESQuest.h"
#include "types/BGSLocation.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033aea0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033aea0_unusedArg2;

namespace {
// Struct_14033aea0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033aea0_tlsData {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_14033aea0_tlsData) == 0x628, "Struct_14033aea0_tlsData layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033aea0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033aea0_unusedArg2* unusedArg2 /* src: GUESS (low) */, BGSKeyword* keyword /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *outValue = 0;
    Struct_14033aea0_tlsData* tlsData = (Struct_14033aea0_tlsData*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    TESQuest* locRaw = (TESQuest*)tlsData->scopeQuest;  // src: GUESS (low)
    if (locRaw) {
        BGSLocation* loc = locRaw->GetAliasedLoc(0);  // src: GUESS (low)
        if (loc) {
            float keywordValue = loc->GetKeywordData(keyword);  // src: GUESS (medium)
            *(double*)outValue = keywordValue;
        }
    }
    if (tlsData->systemOutput) {  // debug logging flag
        double logValue = *(double*)outValue;  // src: GUESS (high)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetKeywordDataForLocAlias >> %0.2f", logValue);
    }
    return 1;
}
