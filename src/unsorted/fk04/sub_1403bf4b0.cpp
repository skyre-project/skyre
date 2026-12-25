// name: FormatIndexedName  // src: GUESS (confidence: medium) (writes "Default" when flag set and index zero, else "%s%d" with table name and index)
// Formats a setting/key name into dst as either "Default" or "<prefix><index>".
#include "global_names.h"  // global names

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

namespace {
struct Entry16 {
    const char* name;
    void* pad;
};
}

extern "C" Entry16 DAT_14209c860[];

extern "C" int sub_1403bf4b0(char* a1, unsigned int a2, int a3, int number /* src: GUESS (medium) */, bool a5) {
    if (a5 && !number)
        return crt_sprintf_s_18990(a1, a2, "Default");
    return crt_sprintf_s_18990(a1, a2, "%s%d", g_pszNoseType[a3].name, number);
}
