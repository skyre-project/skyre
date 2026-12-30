// name: ExtractMod_Execute  // src: EXE (script command table entry 142094f70 "ExtractMod": its execute function)
// Console command handler that formats manifest and .ckm paths and invokes sub_1405b32d0.
#include "types/BSWin32GameDataSystemUtility.h"
#include "types/MemoryManager.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" int ReturnZero_b32d0(...);  // 1405b32d0

extern "C" const char* DAT_1420b4760;
extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct BSString {
    char* data;
    uint32_t lenCap;
    uint32_t pad;
    __forceinline BSString() : data(nullptr), lenCap(0) {}
    __forceinline ~BSString() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(data, false);
        }
    }
};

struct FixedBuf {
    char buf[0x108];
    const char* ptr;
    uint32_t len;
    uint32_t pad;
    __forceinline FixedBuf() : ptr(nullptr), len(0) {}
    __forceinline ~FixedBuf() {
        ptr = nullptr;
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14037fa50(SCRIPT_PARAMETER* params, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* scriptRef /* src: GUESS (low) */, Script* script, ScriptLocals* ctx, double* a7, unsigned* off) {
    char nameBuf[512];
    if (!Script_ParseParameters((char*)params, (char*)data, off, targetRef, (long long)scriptRef, script, (char*)ctx, nameBuf))
        return false;

    BSString dirStr;
    const char* subDir1 = g_pszMods;
    BSWin32GameDataSystemUtility* base1 = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
    FormatString_27190(&dirStr, "%s%s/", (char*)&base1->modsStagingDirectory, subDir1);

    FixedBuf manifestBuf;
    const char* subDir2 = g_pszMods;
    BSWin32GameDataSystemUtility* base2 = (BSWin32GameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
    BSString_Format_c9390(manifestBuf.buf, "%s%s/%s.manifest", (char*)&base2->modsStagingDirectory, subDir2, nameBuf);

    FixedBuf ckmBuf;
    const char* def = str_Empty_19;
    const char* dirPtr = dirStr.data ? dirStr.data : def;
    BSString_Format_c9390(ckmBuf.buf, "%s%s.ckm", dirPtr, nameBuf);

    const char* ckmPath = ckmBuf.ptr ? ckmBuf.ptr : def;
    const char* manifestPath = manifestBuf.ptr ? manifestBuf.ptr : def;
    ReturnZero_b32d0(manifestPath, ckmPath);
    return true;
}
