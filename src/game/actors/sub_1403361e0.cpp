// name: GetIsCurrentPackage_Condition  // src: EXE (script command table entry 142081ce0 "GetIsCurrentPackage": its condition function)
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "types/TESCustomPackageData.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403361e0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403361e0_a1 {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1403361e0_GetCustomPackageData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403361e0_GetCustomPackageData {
    unsigned char _pad_0[0x30];
    char* package;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_1403361e0_tls: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403361e0_tls {
    unsigned char _pad_0[0x600];
    signed char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
};
}
struct Actor;
struct TESPackage;

// Opaque_1403361e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403361e0_a3;
// sub_1403361e0: GetIsCurrentPackage-style check; sets *a4 to 1.0 on match, optional debug log, returns true.
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" bool TESPackage_GetIsCreated(TESPackage* a);  // 140497360
extern "C" TESPackage* Actor_GetPackageSetAsPcurrent(Actor* self);  // 14067f680
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837a38[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1403361e0(TESObjectREFR* pkgArg /* src: GUESS (medium) */, char* targetArg /* src: GUESS (low) */, Opaque_1403361e0_a3* a3, double* outValue /* src: GUESS (low) */) {
    TESPackage* pkg = 0;  // src: GUESS (medium) -- pkgArg when its form type is 0x3E
    char* target = 0;  // src: GUESS (low) -- targetArg when its form type is 0x4F
    TESPackage* match;  // src: GUESS (medium) -- resolved package/target that was matched [retyped match -> TESPackage: GUESS (confidence: medium), read off the code]
    *(long long*)outValue = 0;
    if (pkgArg && (pkgArg->formType) == 0x3E)
        pkg = (TESPackage*)pkgArg;
    if (targetArg && ((Struct_1403361e0_a1*)targetArg)->formType == 0x4F)
        target = targetArg;
    if (pkg) {
        if (target) {
            TESPackage* found = Actor_GetPackageSetAsPcurrent((Actor*)pkg);  // src: GUESS (low)
            match = found;
            if (found) {
                // prefer the package's owner-quest-linked package when one resolves
                if (TESPackage_GetIsCreated(found) && ExtraDataList_GetPackageExtra(&pkg->ownerQuest))
                    match = ExtraDataList_GetPackageExtra(&pkg->ownerQuest);
                if (match && ((char*)match == target || (match->GetCustomPackageData() && ((Struct_1403361e0_GetCustomPackageData*)(match->GetCustomPackageData()))->package == target)))
                    *(long long*)outValue = 0x3FF0000000000000LL;
            }
        }
    }
    char* tls = (char*)__readgsqword(0x58);
    char* blk = ((char**)tls)[(unsigned long long)g_tls_index];
    if (((Struct_1403361e0_tls*)blk)->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsCurrentPackageF, *outValue);
    }
    return 1;
}
