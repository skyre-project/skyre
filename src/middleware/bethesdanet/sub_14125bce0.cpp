// name: BSPlatform::CreateContentFolders  // src: GUESS (confidence: low) (puts the content folder's path together and makes the folder; -1 without an argument)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" char* BSstristr(char* haystack, char* needle);  // 140226a70

extern "C" char DAT_141b58020;
extern "C" const char* DAT_1420d4e10;
extern "C" const char* DAT_1420d4e18;
extern "C" const char* DAT_1420d4e20;

namespace {
struct LocalBSString {
    char* data;
    uint32_t sizeCap;
    uint32_t pad;

    __forceinline LocalBSString() : data(nullptr), sizeCap(0) {}
    __forceinline ~LocalBSString() {
        if (data) {
            MemoryManager::Instance().Deallocate(data, false);
        }
    }
};
}  // namespace

extern "C" uint32_t sub_14125bce0(char* haystack /* src: GUESS (medium) */) {
    if (!haystack)
        return 0xFFFFFFFF;

    uint32_t res = 0;
    LocalBSString s;
    FormatString_27190(&s, "%s%s%s", g_pszContentIdSeparator, DAT_1420d4e10, g_pszContentIdSeparator);

    char* def = &str_Empty_19;
    char* arg = def;
    char* buf = s.data;
    if (buf)
        arg = buf;

    if (!BSstristr(haystack, arg)) {
        FormatString_27190(&s, "%s%s%s", g_pszContentIdSeparator, g_pszContentSortFolderTC, g_pszContentIdSeparator);
        buf = s.data;
        if (buf)
            def = buf;
        if (!BSstristr(haystack, def)) {
            if (buf) {
                MemoryManager::Instance().Deallocate(buf, false);
            }
            s.data = nullptr;
            return 0xFFFFFFFF;
        }
        res = 1;
    }

    if (buf) {
        MemoryManager::Instance().Deallocate(buf, false);
    }
    s.data = nullptr;
    return res;
}
