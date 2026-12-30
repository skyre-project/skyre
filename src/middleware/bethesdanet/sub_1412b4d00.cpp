// name: BSPlatform::GetUserLanguage  // src: GUESS (confidence: medium) (map lpDefault locale name to canonical locale tag and call sub_14128f320; 0x11 if empty)
// sub_1412b4d00: map lpDefault locale name to canonical locale tag and call sub_14128f320; 0x11 if empty.
#include <string.h>
#include "global_names.h"  // global names
extern "C" void bnet_ParseLanguage_Thunk();  // 14128f320
extern "C" const char* DAT_1420779f0;
typedef __int64 (*LocFn)(const char*);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412b4d00() {
    const char* langName = sLanguage_General;
    if (!langName || !*langName)
        return 0x11;
    if (!_stricmp(langName, "esmx"))
        return reinterpret_cast<LocFn>(bnet_ParseLanguage_Thunk)("es-419");
    if (!_stricmp(langName, "ptbr"))
        return reinterpret_cast<LocFn>(bnet_ParseLanguage_Thunk)("pt-BR");
    if (!_stricmp(langName, "zhhant") || !_stricmp(langName, "Chinese"))
        return reinterpret_cast<LocFn>(bnet_ParseLanguage_Thunk)("zh-TW");
    const char* s = _stricmp(langName, "zhhans") ? langName : "zh-CN";
    return reinterpret_cast<LocFn>(bnet_ParseLanguage_Thunk)(s);
}
