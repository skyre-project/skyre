// name: BSPlatform::GetUserLanguage  // src: GUESS (confidence: medium) (map lpDefault locale name to canonical locale tag and call sub_14128f320; 0x11 if empty)
// sub_1412b4d00: map lpDefault locale name to canonical locale tag and call sub_14128f320; 0x11 if empty.
#include <string.h>
#include "global_names.h"  // global names
extern "C" void bnet_ParseLanguage_Thunk();  // 14128f320
extern "C" const char* DAT_1420779f0;
typedef __int64 (*LocFn)(const char*);
extern "C" __int64 sub_1412b4d00() {
    const char* v0 = sLanguage_General;
    if (!v0 || !*v0)
        return 0x11;
    if (!_stricmp(v0, "esmx"))
        return reinterpret_cast<LocFn>(bnet_ParseLanguage_Thunk)("es-419");
    if (!_stricmp(v0, "ptbr"))
        return reinterpret_cast<LocFn>(bnet_ParseLanguage_Thunk)("pt-BR");
    if (!_stricmp(v0, "zhhant") || !_stricmp(v0, "Chinese"))
        return reinterpret_cast<LocFn>(bnet_ParseLanguage_Thunk)("zh-TW");
    const char* s = _stricmp(v0, "zhhans") ? v0 : "zh-CN";
    return reinterpret_cast<LocFn>(bnet_ParseLanguage_Thunk)(s);
}
