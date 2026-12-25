// name: BSPlatform::NormalizeLanguageTag  // src: GUESS (confidence: high) (Maps legacy locale aliases (esmx/ptbr/zhhant/Chinese/zhhans) to canonical tags; otherwise returns input)
#include <string.h>
#include <stdint.h>
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char DAT_141adcec0[];
extern "C" char DAT_141adcec8[];
extern "C" char DAT_141adced0[];
extern "C" char DAT_141adced8[];
extern "C" char DAT_141adcee0[];
extern "C" char DAT_141a9acd0[];
extern "C" char DAT_141adcee8[];
extern "C" char DAT_141adcef0[];
extern "C" char DAT_141adcef8[];
// Maps legacy locale aliases (esmx/ptbr/zhhant/Chinese/zhhans) to canonical tags; otherwise returns input.
extern "C" const char* sub_1412b4450(char* String1) {
    if (!_stricmp(String1, DAT_141adcec0))
        return DAT_141adcec8;
    if (!_stricmp(String1, DAT_141adced0))
        return DAT_141adced8;
    if (!_stricmp(String1, DAT_141adcee0) || !_stricmp(String1, DAT_141a9acd0))
        return DAT_141adcee8;
    if (!_stricmp(String1, DAT_141adcef0))
        return DAT_141adcef8;
    return String1;
}
