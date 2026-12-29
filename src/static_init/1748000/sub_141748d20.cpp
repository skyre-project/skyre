// name: Setting_fFlickeringLightDistance_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ba80 is the setting "fFlickeringLightDistance:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba80[];

extern "C" void sub_141748d20() {
    DestroySetting<IniSettings>(fFlickeringLightDistance_General_Setting);
}
