// name: TESDataHandler::LoadFileList  // src: GUESS (confidence: low) (loops a path array, closes plugins via TESFile::CloseTES, adds .ba2/.bsa archives, then loads each p)
// sub_1406488f0 - load every path in an array; true when all succeeded (stops at first non-zero).
#include "types/Struct_14060a920.h"
#include "types/TESFile.h"
#include "fixed_string_form_externs.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406488f0_pathList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406488f0_pathList {
    unsigned char _pad_0[0x8];
    void* paths;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406488f0_pathList) == 0x20, "Struct_1406488f0_pathList layout");
}

extern "C" {
void* BSGameDataSystemUtility_QInstance();
void BSString_Format_c9390(void* buf, const char* fmt, void* a, const char* b);
extern char DAT_141b58020[];
}

extern "C" bool sub_1406488f0(Struct_1406488f0_pathList* pathList /* src: GUESS (medium) (path array header: list pointer at +8, count at +0x18) */) {
    int status = 0;  // src: GUESS (medium) (0 = ok, otherwise last failing load result)
    unsigned int i = 0;  // src: GUESS (high) (loop index over entries)
    if (!pathList->count) return status == 0;
    for (;;) {
        bool ok = status == 0;  // src: GUESS (medium) (value returned when loop exits)
        if (status) return ok;
        const char** entry = (const char**)(&((unsigned long long*)pathList->paths)[i]);  // src: GUESS (medium) (array of path strings)
        status = 0;
        if (g_pTESDataHandler) {
            const char* slash = strrchr(*entry, '/');  // src: GUESS (medium) (last path separator)
            const char* ext = strrchr(*entry, '.');  // src: GUESS (medium) (extension start)
            if (!slash) slash = strrchr(*entry, '\\');
            if (ext && *ext && slash && *slash) {
                if (!_stricmp(ext, ".esm") || !_stricmp(ext, ".esp") || !_stricmp(ext, ".esl")) {
                    TESFile* plugin = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, slash + 1);  // src: GUESS (medium) (plugin record for file name)
                    if (plugin) {
                        TESFile_SetChecked(plugin, 0);
                        plugin->CloseTES(1);  // TESFile::CloseTES
                        TESDataHandler_RemoveListFile(g_pTESDataHandler, plugin);
                    }
                } else if (!_stricmp(ext, ".ba2") || !_stricmp(ext, ".bsa")) {
                    BSStr s(slash + 1);  // src: GUESS (medium) (archive file name)
                    TESDataHandler_CloseRegisteredArchive(g_pTESDataHandler, &s);
                }
            }
        }
        struct {
            char buf[264];
            const char* ptr;
            int len;
        } fmt;  // src: GUESS (medium) (formatted path buffer)
        fmt.ptr = 0;
        fmt.len = 0;
        BSString_Format_c9390(fmt.buf, "%s%s", (char*)BSGameDataSystemUtility_QInstance() + 0x454, *entry);
        const char* path = str_Empty_19;  // src: GUESS (medium) (formatted path or empty string)
        if (fmt.ptr) path = fmt.ptr;
        if (FileFinder_Exist(FileFinder_pFinder, path, 0, 1, -1)) {
            const Struct_14060a920* resolved = (Struct_14060a920*)str_Empty_19;  // src: GUESS (medium) (same path as above, re-read)
            if (fmt.ptr) resolved = (Struct_14060a920*)fmt.ptr;
            status = BSResource_DeleteFile((const char*)resolved);
        }
        if (++i >= pathList->count) return status == 0;
    }
}
