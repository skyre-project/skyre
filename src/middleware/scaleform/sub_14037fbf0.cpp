// name: InstallMod_Execute  // src: EXE (script command table entry 142094fc0 "InstallMod": its execute function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14037fbf0: cloned from sub_14037fcd0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14037fbf0: resolve a manifest path via sub_140344ca0 and, on success, format "%s%s/%s.manifest" and run the follow-up calls.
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
extern "C" void ModManager_InstallFromFileList(const char* s);  // 1405b3840
extern "C" void ModManager_SaveLoadOrder(char flag);  // 1405b4af0
extern "C" const char* DAT_1420b4760;
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_14037fbf0(SCRIPT_PARAMETER* scriptparameter, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* scriptRef /* src: GUESS (low) */, Script* script, ScriptLocals* scriptLocals, double* unusedArg /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    char buffer[520];
    // splitlocal_fix: retail stack record rsp+0x50..0x164 {manifestBuffer +0x0, v15 +0x110} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x0 + 0x120];
    using slf_v13_t0 = char[264];
    slf_v13_t0& manifestBuffer = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);
    static_assert(sizeof(slf_v13_t0) <= 0x110, "splitlocal_fix: manifestBuffer overruns its retail slot");
    using slf_v13_t1 = volatile int;
    slf_v13_t1& nameLength = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x110);
    static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
    // retail: v14 is the record's data pointer, rsp+0x158 = manifestBuffer+0x108 (+0x5d mov [rsp+0x158],rax; read back at +0xa7 after
    // sub_1401c9390 pointed it at the text). As a separate local it stayed null and the empty string was passed on.
    const char* volatile& nameChars = *reinterpret_cast<const char* volatile*>(slf_v13 + 0x108);
    nameChars = nullptr;
    nameLength = 0;
    char result = Script_ParseParameters((char*)scriptparameter, (char*)scriptfunctionScriptData, (unsigned*)off, (int)reference, (long long)scriptRef, (char*)script, (long long)scriptLocals, buffer);
    if (result) {
        nameChars = nullptr;
        nameLength = 0;
        const char* folderName = g_pszMods;
        BSWin32GameDataSystemUtility* lazyStaticSingleton = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
        BSString_Format_c9390(manifestBuffer, "%s%s/%s.manifest", (const char*)&lazyStaticSingleton->modsStagingDirectory, folderName, buffer);
        const char* curNameChars = str_Empty_19;
        if (nameChars)
            curNameChars = nameChars;
        ModManager_InstallFromFileList(curNameChars);
        ContentMenu_RefreshLibraryList_On();
        ModManager_SaveLoadOrder(1);
        return 1;
    }
    return result;
}
