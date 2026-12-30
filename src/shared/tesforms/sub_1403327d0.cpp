// name: IsSnowing_Condition  // src: EXE (script command table entry 142080200 "IsSnowing": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESWeather.h"
#include "types/Sky.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Sky;
// GetIsSnowing probe: computes snow flag (1.0/0.0) into *snowFlag, logs if TLS debug byte set; returns 1.
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431dfb70;
extern "C" float DAT_141839e5c;
extern "C" float DAT_141839e58;
extern "C" float DAT_141b5bdc4;
extern "C" double DAT_141b5be38;

extern "C" char sub_1403327d0(TESObjectREFR* self /* src: GUESS (low) */, __int64 ctx2 /* src: GUESS (low) */,
                              __int64 ctx3 /* src: GUESS (low) */, double* snowFlag /* src: GUESS (medium) */) {
    Sky* sky = (Sky*)((void* (*)(__int64, __int64))Sky_GetInstance)((__int64)self, ctx2);  // src: GUESS (medium) (Sky::GetInstance result)
    TESWeather* weather = sky->currentWeather;  // src: GUESS (medium) (weather pointer at +0x48)
    double snowAmount;  // src: GUESS (low)
    // Snow is active if either weather layer has the snow flag (bit 8) and its scaled intensity beats the threshold at +0x1b8.
    if (weather && ((char)weather->data.flags & 8) && ((float)(unsigned char)(char)weather->data.precipitationBeginFadeIn * kFloat_0p003917648) < sky->currentWeatherPct || sky->lastWeather && ((((char*)sky->lastWeather))[0x66f] & 8) &&
                                                                                                                                                                                ((float)((float)(unsigned char)(((char*)sky->lastWeather))[0x66b] * kFloat_0p003917647) + kFloat_0p001) > sky->currentWeatherPct) {
        snowAmount = kDouble_1;
    } else {
        snowAmount = 0.0;
    }
    *snowFlag = snowAmount;
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[_tls_index];  // src: GUESS (high) (per-thread debug block)
    if (tlsData->systemOutput) {  // debug logging enabled
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsSnowing >> %0.2f", snowAmount);
    }
    return 1;
}
