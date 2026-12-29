// name: BSPlatform::ContentId::SetFromPath  // src: GUESS (confidence: medium) (finds the kind and the folder of some content in its path)
// Takes a path apart: the kind of the content, which of the two inner folders it names, and the name behind the last separator. A path without
// a known kind is kept as it is.
#include "bs_bethesda_platform.h"
#include "bs_game_free.h"
#include "global_names.h"

constexpr int kNoKind = -1;
constexpr int kNoFolder = -1;
extern "C" const char* DAT_1420d4e10;  // the two inner folders
extern "C" const char* DAT_1420d4e18;
extern "C" const char* DAT_1420d4e20;  // the separator
extern "C" int sub_14125bbe0(const char* path);  // the kind, or -1
extern "C" int FormatString_27190(BSString* self, const char* format, ...);  // 140127190: Format
extern "C" const char* BSstristr(const char* text, const char* part);  // 140226a70: strstr, ignoring the case
extern "C" const char* crt_strrchr_a97fe(const char* text, int character);  // 1415a97fe: strrchr
extern "C" BSString* BSPlatform_ContentId_Set(ContentData* self, int kind, int innerFolder, const char* name);  // 14125b7a0: Set

struct LocalString : BSString {
    __forceinline LocalString() : BSString{} {}
    __forceinline ~LocalString() {
        if (text)
            GameFree(text);
    }
};

static __forceinline bool HasFolder(const char* path, const char* folder, LocalString* pattern) {
    FormatString_27190(pattern, "%s%s%s", g_pszContentIdSeparator, folder, g_pszContentIdSeparator);
    return BSstristr(path, TextOf(pattern->text)) != nullptr;
}

static __forceinline int InnerFolderOf(const char* path) {
    if (!path)
        return kNoFolder;
    LocalString pattern;
    if (HasFolder(path, DAT_1420d4e10, &pattern))
        return 0;
    return HasFolder(path, g_pszContentSortFolderTC, &pattern) ? 1 : kNoFolder;
}

extern "C" void sub_14125ad40(ContentData* self, const char* path) {
    int kind = sub_14125bbe0(path);
    int innerFolder = InnerFolderOf(path);
    if (kind == kNoKind) {
        BSPlatform_ContentId_Set(self, kNoKind, 0, path);
        return;
    }
    const char* separator = crt_strrchr_a97fe(path, *g_pszContentIdSeparator);
    if (separator)
        BSPlatform_ContentId_Set(self, kind, innerFolder, separator + 1);
}
