// name: ModManagerMenu_BuildFolderPaths  // src: GUESS (confidence: medium) (builds the folder paths of the downloaded mods and makes those folders)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b1b20: builds several "%s..." path strings via sub_1401c9390 and registers them through sub_140127190.
#include "types/BSGameDataSystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_1405b1b20_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b1b20_a1;
// Opaque_1405b1b20_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b1b20_v7;
// Opaque_1405b1b20_v1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b1b20_v1;

extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void BSSystemDir_MakeDir(void* a);  // 140ec0d80
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

extern "C" const char* DAT_1420b4760;
extern "C" char DAT_141b58020[];
extern "C" char DAT_143211208[];

namespace {
struct Frame {
    char v11[264];
    const char* v12;
    int v13;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405b1b20(Opaque_1405b1b20_a1* unusedArg /* src: GUESS (low) */) {
    try {
        Frame f;
        f.v12 = nullptr;
        f.v13 = 0;
        Opaque_1405b1b20_v1* folderName = (Opaque_1405b1b20_v1*)(g_pszMods);
        BSGameDataSystemUtility* lazyStaticSingleton = (BSGameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
        BSString_Format_c9390(f.v11, "%s%s", (char*)&lazyStaticSingleton->modsStagingDirectory, (char*)folderName);
        BSSystemDir_MakeDir(f.v12 ? (void*)f.v12 : (void*)str_Empty_19);
        BSGameDataSystemUtility* gameDataSystemUtility = (BSGameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
        BSString_Format_c9390(f.v11, "%sdata", (char*)&gameDataSystemUtility->modsStagingDirectory);
        BSSystemDir_MakeDir(f.v12 ? (void*)f.v12 : (void*)str_Empty_19);
        Opaque_1405b1b20_v7* modsFolder = (Opaque_1405b1b20_v7*)(g_pszMods);
        BSGameDataSystemUtility* dataUtility = (BSGameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
        FormatString_27190(g_strModsStagingPath, "%s%s/", &dataUtility->modsStagingDirectory, modsFolder);
    } catch (...) {
        throw;
    }
}
