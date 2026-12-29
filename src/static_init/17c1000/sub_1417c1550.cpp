// name: Setting_fLightLODDefaultStartFade_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6aa0 is the setting "fLightLODDefaultStartFade:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6aa0[];

extern "C" void sub_1417c1550() {
    DestroySetting<IniSettings>(fLightLODDefaultStartFade_Display_Setting);
}
