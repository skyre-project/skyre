// name: RegisterDataFileByPath  // src: GUESS (confidence: medium) (dispatches on .esm/.esp/.esl vs .ba2/.bsa extension; plugins are looked up, enabled, and registered;)
// sub_14060a920 - register a plugin (.esm/.esp/.esl) or archive (.ba2/.bsa) by file path.
#include "types/InstalledContent.h"
#include "types/TESFile.h"
#include "fixed_string_form_externs.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int sub_14060a920(InstalledContent* self, const char* path /* src: GUESS (high) */) {
    if (path) {
        u64 len = -1;  // src: GUESS (medium)
        do ++len;
        while (path[len]);
        if (len) {
            if (FileFinder_Exist(FileFinder_pFinder, path, 0, 1, -1)) {
                const char* ext = strrchr(path, '.');  // src: GUESS (high)
                const char* slash = strrchr(path, '/');  // src: GUESS (high)
                if (ext && *ext && *path) {
                    if (!_stricmp(ext, ".esm") || !_stricmp(ext, ".esp") || !_stricmp(ext, ".esl")) {
                        // plugin: look up by file name, then enable and register it
                        TESFile* plugin = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, slash + 1);  // src: GUESS (medium)
                        if (plugin) {
                            TESFile_SetChecked(plugin, 0);
                            plugin->CloseTES(1);  // TESFile::CloseTES
                            TESDataHandler_RemoveListFile(g_pTESDataHandler, plugin);
                        }
                    } else if (!_stricmp(ext, ".ba2") || !_stricmp(ext, ".bsa")) {
                        // archive: register by file name only
                        BSStr s(slash + 1);  // src: GUESS (medium)
                        TESDataHandler_CloseRegisteredArchive(g_pTESDataHandler, &s);
                    }
                }
                return BSResource_DeleteFile(path);
            }
            return 4;
        }
    }
    return 2;
}
