// name: IsRaining_Condition  // src: EXE (script command table entry 14207fdf0 "IsRaining": its condition function)
// sub_140332700: GetIsRaining-style check; writes 0.0/1.0 (double) to *a4, logs if debug flag set, returns true.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESWeather.h"
#include "types/TESObjectREFR.h"
#include "types/Sky.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140332700_lastWeather: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140332700_lastWeather {
    unsigned char _pad_0[0x66B];
    signed char precipFadeOut;  // 66B  src: GUESS (medium)
    unsigned char _pad_66C[0x3];
    signed char weatherFlags;  // 66F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140332700_lastWeather) == 0x670, "Struct_140332700_lastWeather layout");
}

// Opaque_140332700_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332700_arg2;

// Opaque_140332700_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332700_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" float DAT_141839e5c;
extern "C" float DAT_141839e58;
extern "C" float DAT_141b5bdc4;
extern "C" double DAT_141b5be38;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837280[];

extern "C" char sub_140332700(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140332700_arg2* arg2 /* src: GUESS (low) */, Opaque_140332700_arg3* arg3 /* src: GUESS (low) */, double* outRaining /* src: GUESS (medium) */) {
    Sky* sky = Sky::GetInstance();  // src: GUESS (high) (GetSingleton)
    TESWeather* weather = sky->currentWeather;  // src: GUESS (medium) (current weather record)
    double isRaining;  // src: GUESS (medium) (0.0 or 1.0 result)
    if ((weather && ((char)weather->data.flags & 4) && ((float)(unsigned char)(char)weather->data.precipitationBeginFadeIn * kFloat_0p003917648) < sky->currentWeatherPct) ||
        (sky->lastWeather && (((Struct_140332700_lastWeather*)sky->lastWeather)->weatherFlags & 4) &&
         ((float)(unsigned char)((Struct_140332700_lastWeather*)sky->lastWeather)->precipFadeOut * kFloat_0p003917647 + kFloat_0p001) > sky->currentWeatherPct)) {
        isRaining = kDouble_1;
    } else {
        isRaining = 0.0;
    }
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high) (thread-local storage base)
    *outRaining = isRaining;
    if (tls[g_tls_index]->systemOutput) {  // debug/log flag check
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsRainingF, isRaining);
    }
    return 1;
}
