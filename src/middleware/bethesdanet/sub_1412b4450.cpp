// name: BSPlatform::NormalizeLanguageTag  // src: GUESS (confidence: high) (Maps legacy locale aliases (esmx/ptbr/zhhant/Chinese/zhhans) to canonical tags; otherwise returns input)
#include <string.h>
#include <stdint.h>
#include "global_names.h"
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char DAT_141adcec0[];
extern "C" char DAT_141adcec8[];
extern "C" char DAT_141adced0[];
extern "C" char DAT_141adced8[];
extern "C" char DAT_141adcee0[];
extern "C" char str_141a9acd0[];
extern "C" char DAT_141adcee8[];
extern "C" char DAT_141adcef0[];
extern "C" char DAT_141adcef8[];
// Maps legacy locale aliases (esmx/ptbr/zhhant/Chinese/zhhans) to canonical tags; otherwise returns input.
extern "C" const char* sub_1412b4450(char* String1) {
    if (!_stricmp(String1, str_esmx))
        return str_es419;
    if (!_stricmp(String1, str_ptbr))
        return str_ptBR;
    if (!_stricmp(String1, str_zhhant) || !_stricmp(String1, str_Chinese))
        return str_zhTW;
    if (!_stricmp(String1, str_zhhans))
        return str_zhCN;
    return String1;
}
