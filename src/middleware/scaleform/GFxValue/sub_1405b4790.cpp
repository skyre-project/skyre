// name: DeleteMod  // src: GUESS (confidence: medium) (takes a plugin out of the game and deletes its file and its two archives)
// Deletes a mod: takes the plugin out of the game, then deletes the plugin file and the two archives with its name.
#include "bs_game_types.h"
#include "types/TESDataHandler.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names

namespace {
// BSStaticString<260>: a text that the object itself has room for.
struct PathText {
    char room[0x108];                   // 00
    const char* text;                   // 108
    unsigned short length;              // 110
    unsigned short capacity;            // 112
    unsigned pad114;                    // 114

    __forceinline PathText() : text(nullptr), length(0), capacity(0) {}
    __forceinline const char* Text() const { return TextOf(text); }
};
static_assert(offsetof(PathText, text) == 0x108 && sizeof(PathText) == 0x118, "layout");

struct FixedString;  // BSFixedString
struct GamePaths {
    char unk00[0x454];                  // 00
    char gameFolder[0x104];             // 454
};
static_assert(offsetof(GamePaths, gameFolder) == 0x454, "layout");
}

extern "C" TESDataHandler* DAT_14219ded8;
extern "C" const char* DAT_142077c90;  // the ends of the archives' names
extern "C" const char* DAT_142077c98;
extern "C" void TESFile_SetChecked(TESFile* self, bool isActive);  // 1401ce4e0: SetActive
extern "C" void TESDataHandler_CloseRegisteredArchive(TESDataHandler* self, const char* const* fileName);  // 1401c2e00: closes an archive
extern "C" void ModManager_DisableAllMods();  // 1405b6ed0: switches off what depends on missing files
extern "C" GamePaths* BSGameDataSystemUtility_QInstance();  // 1415999d0
extern "C" void BSString_Format_c9390(PathText* self, const char* format, ...);  // 1401c9390
extern "C" bool SplitPathExtension(const char* name, PathText* stem, PathText* extension);  // 140ec10e0: takes the extension off
extern "C" unsigned BSResource_DeleteFile(const char* path);  // 140ec0250: deletes a file
extern "C" void BSFixedString_ctor_b0f90(const char** self, const char* text);  // 140eb0f90: BSFixedString::BSFixedString
extern "C" void BSFixedString_write(const char** self, const char* text);  // 140eb1120: BSFixedString::operator=
extern "C" void BSFixedString_Release(const char** self);  // 140eb1100: BSFixedString::~BSFixedString

namespace {
struct LocalFixedString {
    const char* text;  // 00
    __forceinline LocalFixedString(const char* newText) { BSFixedString_ctor_b0f90(&text, newText); }
    __forceinline ~LocalFixedString() { BSFixedString_Release(&text); }
};
}

extern "C" void sub_1405b4790(const char* pluginName) {
    if (TESFile* file = g_pTESDataHandler->GetListFile(pluginName)) {
        TESFile_SetChecked(file, false);
        file->CloseTES(true);
        g_pTESDataHandler->RemoveFile(file);
    }
    ModManager_DisableAllMods();

    PathText path;
    BSString_Format_c9390(&path, "%sdata/%s", BSGameDataSystemUtility_QInstance()->gameFolder, pluginName);
    BSResource_DeleteFile(path.Text());

    PathText stem;
    PathText extension;
    SplitPathExtension(pluginName, &stem, &extension);
    PathText archiveName;
    BSString_Format_c9390(&archiveName, "%s%s", stem.Text(), g_pszBsa);
    LocalFixedString archive(archiveName.Text());
    TESDataHandler_CloseRegisteredArchive(g_pTESDataHandler, &archive.text);
    BSString_Format_c9390(&archiveName, "%s%s", stem.Text(), g_pszTexturesBsa);
    BSFixedString_write(&archive.text, archiveName.Text());
    TESDataHandler_CloseRegisteredArchive(g_pTESDataHandler, &archive.text);

    const char* gameFolder = BSGameDataSystemUtility_QInstance()->gameFolder;
    BSString_Format_c9390(&path, "%sdata/%s%s", gameFolder, stem.Text(), g_pszBsa);
    BSResource_DeleteFile(path.Text());
    BSString_Format_c9390(&path, "%sdata/%s%s", gameFolder, stem.Text(), g_pszTexturesBsa);
    BSResource_DeleteFile(path.Text());
}
