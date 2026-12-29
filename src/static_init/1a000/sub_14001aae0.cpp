// name: Setting_fFlickeringLightDistance_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ba80 is the setting "fFlickeringLightDistance:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba80[];
extern "C" void Setting_fFlickeringLightDistance_General_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001aae0() throw(...) {
    AddSetting<IniSettings>(fFlickeringLightDistance_General_Setting);
    crt_atexit(Setting_fFlickeringLightDistance_General_AtExit);
}
