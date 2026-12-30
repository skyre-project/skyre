// name: LoadBSAWithTextures  // src: GUESS (confidence: medium) (formats "<name>.bsa" and "<name> - textures.bsa" from the archive path, then loads both; called from)
// sub_14060a720 -- archive-load helper: parse a2+0x10 (sub_140584b00) and test it (sub_14125b1d0); on failure
// defer to sub_14060a410. Otherwise, if the archive name is registered (sub_140eb3a20) look up its record,
// clear/flag it and re-publish it, take the result code from sub_140ec0250(a2[1]); then split the path
// to its file name, format "<name>.bsa" and "<name> - textures.bsa" into scoped BSString temps, hand each to
// sub_14060b4f0 (empty-string fallback), and free the temps through the MemoryManager. Returns the code (2 default).
#include "types/TESDataHandler.h"
#include "types/Struct_14060a410.h"
#include "types/InstalledContent.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESDataHandler;
extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char*, char*, unsigned long long, char*, unsigned long long,
                                                          char*, unsigned long long, char*, unsigned long long);
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* o);  // 14125b1d0
extern "C" long long InstalledContent_LoadDataFile(InstalledContent* self, void* name);  // 14060a410
extern "C" unsigned int FileFinder_Exist(void* ctx, const char* path, void* out, unsigned int flags, int depth);  // 140eb3a20
extern "C" unsigned int TESFile_SetChecked(TESFile* o, void* v);  // 1401ce4e0
extern "C" unsigned int BSResource_DeleteFile(const void* p);  // 140ec0250
extern "C" void FormatString_27190(void* dst, const char* fmt, ...);  // 140127190
extern "C" void sub_14060b4f0(const char* s);
extern "C" void* DAT_1433016a0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char str_141905750[];
extern "C" char str_141905758[];
extern "C" char DAT_141b58020[];

namespace {
struct Str {
    char* p;
    int n;
    Str() : p(nullptr), n(0) {}
    const char* c() const { return p ? p : str_Empty_19; }
    ~Str() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, 0);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14060a720(InstalledContent* owner /* src: GUESS (medium) */, Struct_14060a410* entry /* src: GUESS (medium) */) {
    unsigned code = 2;  // src: GUESS (medium) result code, default 2
    char tmp[40];  // src: GUESS (medium) parse buffer for entry+0x10
    BSPlatform_ContentId_ContentId_Copy(tmp, (char**)entry + 2);
    if (!BSPlatform_ContentId_IsSet_AndRelease(tmp)) return InstalledContent_LoadDataFile(owner, entry);
    if (FileFinder_Exist(FileFinder_pFinder, (char*)entry->fileName, 0, 1, -1)) {
        TESFile* rec = g_pTESDataHandler->GetListFile((char*)entry->fileName);  // src: GUESS (medium) registered archive record
        if (rec) {
            TESFile_SetChecked(rec, 0);
            rec->CloseTES(true);
            g_pTESDataHandler->RemoveFile(rec);
        }
        code = BSResource_DeleteFile(entry->unk08);
    }
    char name[272];  // src: GUESS (medium) archive file name split from path
    _splitpath_s((char*)entry->fileName, nullptr, 0, nullptr, 0, name, 0x104, nullptr, 0);
    Str sbsaPath;  // src: GUESS (medium) "<name>.bsa" temp
    FormatString_27190(&sbsaPath, str_SBsa, name);
    sub_14060b4f0(sbsaPath.c());
    Str texturePath;  // src: GUESS (medium) "<name> - textures.bsa" temp
    FormatString_27190(&texturePath, str_STexturesBsa, name);
    sub_14060b4f0(texturePath.c());
    return code;
}
