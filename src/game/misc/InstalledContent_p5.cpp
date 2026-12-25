// InstalledContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InstalledContent.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with InstalledContent.cpp.
#include "types/MemoryManager.h"
#include "types/InstalledContent.h"
#include "types/TESFile.h"
#include <string>
#include "fixed_string_form_externs.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSString_Set_0d710(void* out, const char* src, int flag);
extern "C" void std_plus_const_std_string_const_char(void* out, const void* a, const char* b);
extern "C" extern MemoryManager DAT_14369a810;
extern "C" extern int DAT_14369ac98;
extern "C" extern char str_141b58020[];
extern "C" void std_string_Tidy_deallocate_0d0f0(void* str);
// 14010d0f0
namespace {
struct FixedStr {
    char* p;
    unsigned int n;
    FixedStr(const char* src) {
        p = 0;
        n = 0;
        BSString_Set_0d710(this, src, 0);
    }
    ~FixedStr() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, 0);
        }
    }
};
}

// sub_14060a410  name: InstalledContent::LoadDataFile  // src: GUESS (confidence: medium) (resolves Data-relative path, checks existence, registers .esm/.esp/.esl as TESFile or .bsa/.ba2 as a)
// sub_14060a410 - BSA/archive: resolve a "Data//"-relative file name, register plugin / archive.
int InstalledContent::LoadDataFile(const char** name /* src: GUESS (medium) requested file name */) {
    SKD_FN(14060a410);
    std::string prefix("Data//");  // src: GUESS (high) "Data//" base path prepended to the name
    FixedStr fs(*name);  // src: GUESS (medium) wrapper that holds the copied name
    char* lower = fs.p;  // src: GUESS (medium) copied name buffer, NULL when no copy
    const char* fileName;  // src: GUESS (medium) resolved name, lowercased when a copy exists
    if (lower) {
        _strlwr_s(lower, (unsigned int)(unsigned short)fs.n + 1);
        fileName = lower;
    } else {
        fileName = str_141b58020;
    }
    char joined[32];  // src: GUESS (low) inline std::string holding the joined path
    std_plus_const_std_string_const_char(joined, &prefix, fileName);
    std::string& full = *(std::string*)joined;  // src: GUESS (medium) full path "Data//<name>"
    unsigned int status;  // src: GUESS (medium) return code: 4 when the file is not found
    if (FileFinder_Exist(FileFinder_pFinder, full.c_str(), 0, 1, -1)) {
        const char* ext = strrchr(full.c_str(), '.');  // src: GUESS (high) file extension
        const char* slash = strrchr(full.c_str(), '/');  // src: GUESS (high) last path separator
        if (ext && *ext && full.c_str() && *full.c_str()) {
            if (!_stricmp(ext, ".esm") || !_stricmp(ext, ".esp") || !_stricmp(ext, ".esl")) {
                TESFile* p = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, slash + 1);  // src: GUESS (medium) TESFile for the plugin
                if (p) {
                    TESFile_SetChecked(p, 0);
                    p->CloseTES(1);
                    TESDataHandler_RemoveListFile(g_pTESDataHandler, p);
                }
            } else if (!_stricmp(ext, ".ba2") || !_stricmp(ext, ".bsa")) {
                BSStr tmp(slash + 1);  // src: GUESS (medium) archive file name passed to the task
                TESDataHandler_CloseRegisteredArchive(g_pTESDataHandler, &tmp);
            }
        }
        status = BSResource_DeleteFile(full.c_str());  // src: GUESS (low)
    } else {
        status = 4;
    }
    std_string_Tidy_deallocate_0d0f0(&full);  // the game allocated it, so the game frees it
    return status;  // src: GUESS (low)
}
