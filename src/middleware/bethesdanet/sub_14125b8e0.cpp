#include "global_names.h"
// name: BuildServiceName  // src: GUESS (confidence: low) (joins a prefix chosen by the environment, an optional middle part and a name; what the texts are is set at run time)
// Writes "<environment><separator>[<middle><separator>]<name>" to result.
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* text, unsigned reserve);  // 14010d710: BSString::Set
extern "C" void* BSString_Append_497e0(BSStr* self, const char* text);  // 1401497e0: BSString::Append
extern "C" const char* DAT_1420d4de8;  // prefix for every other environment
extern "C" const char* DAT_1420d4df0;  // prefix for environment 0
extern "C" const char* DAT_1420d4df8;  // prefix for environment 1
extern "C" const char* DAT_1420d4e00;  // prefix for environment 2
extern "C" const char* DAT_1420d4e18;  // middle part
extern "C" const char* DAT_1420d4e20;  // separator

static __forceinline const char* EnvironmentPrefix(int environment) {
    switch (environment) {
    case 0: return g_ContentKindPrefixes;
    case 1: return DAT_1420d4df8;
    case 2: return DAT_1420d4e00;
    default: return g_pszContentKindPrefixUnknown;
    }
}

extern "C" void* sub_14125b8e0(void* self, int environment, int hasMiddlePart, const char* name, BSStr* result) {
    BSString_Set_0d710(result, EnvironmentPrefix(environment), 0);
    BSString_Append_497e0(result, g_pszContentIdSeparator);
    if (hasMiddlePart == 1) {
        BSString_Append_497e0(result, g_pszContentSortFolderTC);
        BSString_Append_497e0(result, g_pszContentIdSeparator);
    }
    return BSString_Append_497e0(result, name);
}
