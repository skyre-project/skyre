// name: ModManager_DeleteModFiles  // src: GUESS (confidence: medium) (removes the files of a download, makes the list new, deletes the file and switches off the mods left without it)
// sub_1405b4750: calls 140647dd0(a1), 140571af0(&DAT_143211220, DAT_1420b4760), 140ec0250(a1), then tail-jumps to 1405b6ed0.
#include "global_names.h"  // global names
extern "C" void LoadFilesOfDownload(void* a);  // 140647dd0
extern "C" void ContentMenu_RefreshLibraryList(void* a, void* b);  // 140571af0
extern "C" unsigned BSResource_DeleteFile(const char* path);  // 140ec0250
extern "C" long long ModManager_DisableAllMods(void);  // 1405b6ed0
extern "C" char DAT_143211220[];
extern "C" void* DAT_1420b4760;

extern "C" long long sub_1405b4750(char* listPath /* src: GUESS (medium) */) {
    LoadFilesOfDownload(listPath);
    ContentMenu_RefreshLibraryList(g_ContentMenu, g_pszMods);
    BSResource_DeleteFile(listPath);
    return ModManager_DisableAllMods();
}
