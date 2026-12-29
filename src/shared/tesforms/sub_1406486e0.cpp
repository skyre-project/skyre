// name: TESDataHandler::RegisterAndLoadFile  // src: GUESS (confidence: low) (registers .esm/.esp/.esl via TESFile close or .ba2/.bsa archive, then loads formatted path)
// sub_1406486e0 - register plugin/archive named by *path, then load the formatted file.
#include "types/TESFile.h"
#include "fixed_string_form_externs.h"
#include "global_names.h"  // global names

extern "C" {
void* BSGameDataSystemUtility_QInstance();
void BSString_Format_c9390(void* buf, const char* fmt, void* a, const char* b);
extern char str_141b58020[];
}

extern "C" int sub_1406486e0(const char** path /* src: GUESS (high) */) {
    if (g_pTESDataHandler) {
        const char* slash = strrchr(*path, '/');  // src: GUESS (medium) last path separator
        const char* ext = strrchr(*path, '.');  // src: GUESS (high) file extension
        if (!slash) slash = strrchr(*path, '\\');
        if (ext && *ext && slash && *slash) {
            if (!_stricmp(ext, ".esm") || !_stricmp(ext, ".esp") || !_stricmp(ext, ".esl")) {
                TESFile* file = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, slash + 1);  // src: GUESS (medium) plugin entry for the file name
                if (file) {
                    TESFile_SetChecked(file, 0);
                    file->CloseTES(1);  // TESFile::CloseTES
                    TESDataHandler_RemoveListFile(g_pTESDataHandler, file);
                }
            } else if (!_stricmp(ext, ".ba2") || !_stricmp(ext, ".bsa")) {
                BSStr archiveName(slash + 1);  // src: GUESS (medium) archive file name
                TESDataHandler_CloseRegisteredArchive(g_pTESDataHandler, &archiveName);
            }
        }
    }
    struct {
        char buf[264];
        const char* ptr;
        int len;
    } fmt;  // src: GUESS (medium) path formatting buffer
    fmt.ptr = 0;
    fmt.len = 0;
    BSString_Format_c9390(fmt.buf, "%s%s", (char*)BSGameDataSystemUtility_QInstance() + 0x454, *path);
    const char* formattedPath = str_141b58020;  // src: GUESS (low) default path string
    const char* loadPath = formattedPath;  // src: GUESS (low) path to load
    if (fmt.ptr) loadPath = fmt.ptr;
    if (!FileFinder_Exist(FileFinder_pFinder, loadPath, 0, 1, -1)) return 0;
    if (fmt.ptr) formattedPath = fmt.ptr;
    return BSResource_DeleteFile(formattedPath);
}
