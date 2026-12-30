// name: LocAliasHasKeyword_Condition  // src: EXE (script command table entry 14208a930 "LocAliasHasKeyword": its condition function)
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESQuest.h"
#include "global_names.h"  // global names

// Opaque_14033af40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033af40_a2;

namespace {
// Struct_14033af40_threadCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14033af40_threadCtx {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_14033af40_threadCtx) == 0x628, "Struct_14033af40_threadCtx layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" BGSLocation* TESQuest_GetAliasedLoc(TESQuest* s, int key);  // 1403d8610
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033af40(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033af40_a2* a2 /* src: GUESS (low) */,
                              BGSKeyword* keyword /* src: GUESS (medium) */, double* outValue /* src: GUESS (high) */) {
    Struct_14033af40_threadCtx* tls = (Struct_14033af40_threadCtx*)((void**)__readgsqword(0x58))[g_tls_index];  // thread-local data block  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    Struct_14033af40_threadCtx* threadCtx = tls;  // same block, second handle (src: GUESS (low))
    if (threadCtx->scopeQuest) {
        BGSLocation* locRef = ((BGSLocation * (*)(void*)) TESQuest_GetAliasedLoc)(threadCtx->scopeQuest);  // src: GUESS (medium)
        if (locRef) {
            // keyword test goes through the BGSKeywordForm subobject at +0x30
            if (keyword && static_cast<BGSKeywordForm&>(*locRef).HasKeyword(keyword))
                *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double bits
        }
    }
    if (threadCtx->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "LocAliasHasKeyword >> %0.2f", *(double*)outValue);
    return 1;
}
