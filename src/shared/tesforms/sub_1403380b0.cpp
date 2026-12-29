// name: GetPCMiscStat_Condition  // src: EXE (script command table entry 142084c10 "GetPCMiscStat": its condition function)
// Looks up misc stat by id; on success stores its float value (as double) to *out and returns true, else logs and returns true.
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1403380b0_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403380b0_unusedB;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0: GetGlobalBSFixedString
extern "C" void MiscStatManager_VisitStats(void* self);  // 14024a510: ForEachGlobalTableRecord
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: 14090f1b0: BSFixedString::Release
extern "C" bool MiscStatManager_GetValue(void* a, void* b);  // 14024a600: FindKeyedRecordValue
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836cf0[];

namespace {
struct FindCtx {
    void* vt;
    long long cur;
    int id;
};
struct Release {
    FindCtx& f;
    ~Release() { BSFixedString_Release(&f.cur); }  // releases the fixed string on scope exit
};
}

extern "C" char sub_1403380b0(TESObjectREFR* self /* src: GUESS (high) */, long long statId /* src: GUESS (high) */, Opaque_1403380b0_unusedB* unusedB /* src: GUESS (high) */, double* outValue /* src: GUESS (high) */) {
    int ival /* name src: FO4_PDB */ = 0;  // name was: statValue (GUESS medium) float stat value as int-sized slot
    FindCtx ctx;  // src: GUESS (medium) lookup context
    ctx.vt = MiscStatManager_FindStatByCRC_vftable;
    ctx.cur = 0;
    ctx.id = statId;
    Release releaseGuard = {ctx};  // src: GUESS (medium) RAII cleanup of lookup
    MiscStatManager_VisitStats(&ctx);
    if (ctx.cur == *(long long*)InputEvent_QUserEvent_7eed0() || !MiscStatManager_GetValue(&ctx.cur, &ival)) {
        if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, "Misc stat %d does not exist!", statId);
    } else {
        double value = (double)(float)ival;  // src: GUESS (medium) stat as double
        *outValue = value;
        if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, "Player misc stat value %.02f", value);
    }
    return 1;
}
