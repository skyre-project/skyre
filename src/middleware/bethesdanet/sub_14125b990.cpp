// name: BSPlatform::MakeContentFolder  // src: GUESS (confidence: medium) (the texts that it joins: "CSV1M", "CSV1CC", "CSV2", "TC", "_")
// Makes the name of a content folder: the prefix of the kind of content, "TC" for one sort of it, and the identifier.
#include "bs_string_clear.h"
#include "global_names.h"

constexpr int kClubContent = 1;

extern "C" const char* DAT_1420d4df0;  // "CSV1M"
extern "C" const char* DAT_1420d4df8;  // "CSV1CC"
extern "C" const char* DAT_1420d4e00;  // "CSV2"
extern "C" const char* DAT_1420d4de8;  // "CSUNKNOWN"
extern "C" const char* DAT_1420d4e18;  // "TC"
extern "C" const char* DAT_1420d4e20;  // "_"
extern "C" void BSString_Append_497e0(BSString* self, const char* text);  // 1401497e0: Append
extern "C" int crt_memcpy_s_0c240(void* to, size_t room, const void* from, size_t size);  // 14010c240: memcpy_s

static __forceinline const char* PrefixOf(int kind) {
    switch (kind) {
    case 0: return g_ContentKindPrefixes;
    case 1: return DAT_1420d4df8;
    case 2: return DAT_1420d4e00;
    default: return g_pszContentKindPrefixUnknown;
    }
}

extern "C" void sub_14125b990(const int* kind, int sort, const char* identifier, BSString* name) {
    SetEmptyTextWith(name, crt_memcpy_s_0c240);
    BSString_Set_0d710(name, PrefixOf(*kind), 0);
    BSString_Append_497e0(name, g_pszContentIdSeparator);
    if (sort == kClubContent) {
        BSString_Append_497e0(name, g_pszContentSortFolderTC);
        BSString_Append_497e0(name, g_pszContentIdSeparator);
    }
    BSString_Append_497e0(name, identifier);
}
