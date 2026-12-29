// name: RegisterDataFile  // src: GUESS (confidence: medium) (lowercases file name and path, filters .esm/.esp/.esl, then adds the plugin to the catalog via sub_1)
// sub_14060cfd0 -- registers one data file (dataPath) with the plugin catalog (catalog -> **catalog = plugin list): takes the
// lower-cased file name and path as BSStrings; only .esm/.esp/.esl files that are neither the master (global
// name + ".esm") nor listed in the built-in table (DAT_1420b4cf8, one entry) get added: when
// sub_14159a0a0(filename) -> sub_140608470(catalog, name, path, K) with K built by sub_1406041b0(path) (copied
// through sub_140584b00), otherwise sub_140608580(catalog, name, path). Returns 1.
#include "types/MemoryManager.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct InstalledContent;

// Opaque_14060cfd0_keyCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060cfd0_keyCopy;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" bool BSGameDataSystemUtility_IsDLCMasterFile(void* String2);  // 14159a1f0
extern "C" unsigned char BSGameDataSystemUtility_IsCCFile(const char* String1);  // 14159a0a0
extern "C" void* GetCreationClubContentId(void* self, const char* path);  // 1406041b0
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* BSPlatform_AddNameValueEntry_08580(InstalledContent* self, const char* a2, const char* a3);  // 140608580
extern "C" void sub_140608470(InstalledContent* self, const char* name, const char* name2, void* src);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420b57a0;
extern "C" const char* DAT_1420b4cf8[];

namespace {
// BSString {char* data; u16 len, cap} owned through the MemoryManager
struct BS {
    char* data;
    unsigned info;
    BS() : data(0), info(0) {}
    ~BS() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
};
struct KGuard {
    char d[0x28];
    ~KGuard() { BSPlatform_ContentId_dtor(d); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_14060cfd0(char*** catalog /* src: GUESS (medium) */, char* dataPath /* src: GUESS (high) */) {
    const char* Default = str_Empty_19;  // src: GUESS (low) fallback name from global
    BS name;  // src: GUESS (medium) lower-cased file name
    BSString_Set_0d710(&name, strrchr(dataPath, '/') + 1, 0);
    if (name.data) _strlwr_s(name.data, (unsigned)(unsigned short)name.info + 1);
    BS path;  // src: GUESS (medium) lower-cased full path
    BSString_Set_0d710(&path, dataPath, 0);
    if (path.data) _strlwr_s(path.data, (unsigned)(unsigned short)path.info + 1);

    const char* nameOrDefault = name.data ? name.data : Default;  // src: GUESS (medium)
    char* ext = (char*)strrchr(nameOrDefault, '.');  // src: GUESS (high)
    if (ext && *ext && (!_stricmp(ext, ".ESM") || !_stricmp(ext, ".ESP") || !_stricmp(ext, ".ESL"))) {
        const char* fileNameOrDefault = name.data ? name.data : Default;  // src: GUESS (medium)
        char* lastSlash = (char*)strrchr(fileNameOrDefault, '/');  // src: GUESS (high)
        char* baseName = lastSlash ? lastSlash + 1 : (char*)fileNameOrDefault;  // src: GUESS (medium)
        bool isMaster;  // src: GUESS (medium)
        bool inBuiltin = false;  // src: GUESS (medium)
        {
            BS master;  // src: GUESS (medium) master plugin name
            BSString_Set_0d710(&master, g_pszSkyrim, 0);
            BSString_Append_497e0(&master, ".esm");
            isMaster = !_stricmp(baseName, master.data ? master.data : Default);
            if (!isMaster) inBuiltin = BSGameDataSystemUtility_IsDLCMasterFile(baseName);
        }
        if (!isMaster && !inBuiltin) {
            const char* lookupName = name.data ? name.data : Default;  // src: GUESS (medium)
            u64 idx = 0;  // src: GUESS (medium) index into built-in table
            while (_stricmp(g_pszResourcePackEsl[idx], lookupName)) {
                if (++idx >= 1) {
                    const char* nameForBase = name.data ? name.data : Default;  // src: GUESS (medium)
                    char* sepSlash = (char*)strrchr(nameForBase, '/');  // src: GUESS (high)
                    char* fileBase = sepSlash ? sepSlash + 1 : (char*)nameForBase;  // src: GUESS (medium)
                    if (BSGameDataSystemUtility_IsCCFile(fileBase)) {
                        KGuard k;  // src: GUESS (low) guard for the copied key
                        char keyBuf[0x30];  // src: GUESS (low) copied key storage
                        GetCreationClubContentId(k.d, path.data ? path.data : Default);
                        Opaque_14060cfd0_keyCopy* keyCopy = (Opaque_14060cfd0_keyCopy*)BSPlatform_ContentId_ContentId_Copy(keyBuf, k.d);  // src: GUESS (low)
                        sub_140608470((InstalledContent*)**catalog, name.data ? name.data : Default, path.data ? path.data : Default, keyCopy);
                    } else {
                        BSPlatform_AddNameValueEntry_08580((InstalledContent*)**catalog, name.data ? name.data : Default, path.data ? path.data : Default);
                    }
                    break;
                }
            }
        }
    }
    return 1;
}
