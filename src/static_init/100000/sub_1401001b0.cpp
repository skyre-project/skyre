// name: InitINIPrefFloatCache  // src: GUESS (confidence: low) (copies float global, fetches INIPrefSettingCollection singleton, calls vtable slot 1 with a setting-)
// sub_1401001b0: copies float global, runs vtable call under TLS tag scope, then tail-calls atexit(sub_1417c15f0).
#include "types/SettingInit.h"
#include "global_names.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" extern const float DAT_1420d6aa8;
extern "C" extern float DAT_1420d6ac0;
extern "C" char fLightLODStartFade_Display_Setting[];
extern "C" void Setting_fLightLODStartFade_Display_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1401001b0() throw(...) {
    fLightLODStartFade_Display = DAT_1420d6aa8;
    AddSetting<IniPrefSettings>(fLightLODStartFade_Display_Setting);
    atexit(Setting_fLightLODStartFade_Display_AtExit);
}
