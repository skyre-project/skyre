// name: UninstallMod_Execute  // src: EXE (script command table entry 142095010 "UninstallMod": its execute function)
// sub_14037fcd0: resolve a manifest path via sub_140344ca0 and, on success, format "%s%s/%s.manifest" and run the follow-up calls.
#include "types/BSWin32GameDataSystemUtility.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include <string.h>
#include "global_names.h"  // global names

extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, char* script, long long ctx, ...);  // 140344ca0
extern "C" void ContentMenu_RefreshLibraryList_On();  // 1405b1b00
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void sub_1405b3e10(const char* s);
extern "C" void ModManager_SaveLoadOrder(char flag);  // 1405b4af0
extern "C" const char* DAT_1420b4760;
extern "C" char DAT_141b58020[];

extern "C" char sub_14037fcd0(SCRIPT_PARAMETER* a1, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* a3, TESObjectREFR* a4, Script* script /* src: GUESS (medium) */, ScriptLocals* a6, double* a7, int* off /* src: GUESS (medium) */) {
    char v16[520];
    // splitlocal_fix: retail stack record rsp+0x50..0x164 {v13 +0x0, v15 +0x110} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x0 + 0x120];
    using slf_v13_t0 = char[264];
    slf_v13_t0& v13 = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);
    static_assert(sizeof(slf_v13_t0) <= 0x110, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v13_t1 = volatile int;
    slf_v13_t1& v15 = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x110);
    static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
    // retail: v14 is the record's data pointer, rsp+0x158 = v13+0x108 (+0x5d mov [rsp+0x158],rax; read back at +0xa7 after
    // sub_1401c9390 pointed it at the text). As a separate local it stayed null and the empty string was passed on.
    const char* volatile& v14 = *reinterpret_cast<const char* volatile*>(slf_v13 + 0x108);
    v14 = nullptr;
    v15 = 0;
    char result = Script_ParseParameters((char*)a1, (char*)a2, (unsigned*)off, (long long)a3, (long long)a4, (char*)script, (long long)a6, v16);
    if (result) {
        v14 = nullptr;
        v15 = 0;
        const char* v9 = g_pszMods;
        BSWin32GameDataSystemUtility* v10 = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
        BSString_Format_c9390(v13, "%s%s/%s.manifest", (const char*)&v10->modsStagingDirectory, v9, v16);
        const char* v11 = str_Empty_19;
        if (v14)
            v11 = v14;
        sub_1405b3e10(v11);
        ContentMenu_RefreshLibraryList_On();
        ModManager_SaveLoadOrder(1);
        return 1;
    }
    return result;
}
