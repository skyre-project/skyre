// name: DeleteMod_Execute  // src: EXE (script command table entry 142095060 "DeleteMod": its execute function)
// sub_14037fdb0: loads a plugin manifest or ESP file by name from script command parameters
#include "types/BSWin32GameDataSystemUtility.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Storage {
    void* pad[7];
};

struct FormattedPath {
    char buf[0x108];
    char* ptr;
    unsigned int len;
    unsigned int pad;

    __forceinline FormattedPath() : ptr(nullptr), len(0) {}
    __forceinline ~FormattedPath() {}
};
}  // namespace

extern "C" char DAT_141843298[];
extern "C" char DAT_1418432bc[];
extern "C" char DAT_141b58020;
extern "C" char* DAT_1420b4760;

extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" long long ModManager_DeleteModFiles(char* listPath);  // 1405b4750
extern "C" void DeleteMod(const char* pluginName);  // 1405b4790
extern "C" long long ModManager_SaveLoadOrder(char flag);  // 1405b4af0
extern "C" Storage* BSSystemFileStorage_ctor(Storage* self, void* a2, unsigned mode, unsigned a4);  // 140ec3260
extern "C" void BSSystemFileStorage_dtor_c32f0(void** self);  // 140ec32f0
extern "C" unsigned char BSSystemFileStorage_IsGood(char* a);  // 140ec3320
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

namespace {
struct ScopedStorage {
    Storage s;
    __forceinline ScopedStorage(const char* path) {
        BSSystemFileStorage_ctor(&s, (void*)path, 0, 0);
    }
    __forceinline ~ScopedStorage() {
        BSSystemFileStorage_dtor_c32f0((void**)&s);
    }
};
}  // namespace

extern "C" bool sub_14037fdb0(SCRIPT_PARAMETER* scriptParams /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* contextRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* scriptLocals /* src: GUESS (low) */, double* a7, unsigned* off /* src: GUESS (medium) */) {
    (void)a7;
    char nameBuf[512];
    if (!Script_ParseParameters((char*)scriptParams, (char*)scriptData, off, targetRef, (long long)contextRef, script, (char*)scriptLocals, nameBuf))
        return false;

    FormattedPath manifestPath;
    char* dir = g_pszMods;
    BSWin32GameDataSystemUtility* base = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
    BSString_Format_c9390((char*)&manifestPath, str_manifest, (char*)&base->modsStagingDirectory, dir, nameBuf);

    char* defStr = &str_Empty_19;
    char* openPath = manifestPath.ptr ? manifestPath.ptr : defStr;
    unsigned char exists;
    {
        ScopedStorage st(openPath);
        exists = BSSystemFileStorage_IsGood((char*)&st.s);
    }

    if (exists) {
        if (manifestPath.ptr)
            defStr = manifestPath.ptr;
        ModManager_DeleteModFiles(defStr);
    } else {
        FormattedPath espPath;
        BSString_Format_c9390((char*)&espPath, str_esp, nameBuf);
        if (espPath.ptr)
            defStr = espPath.ptr;
        DeleteMod(defStr);
    }

    ModManager_SaveLoadOrder(1);
    return true;
}
