// name: Setting_fPoissonRadiusScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9148 is the setting "fPoissonRadiusScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9148[];

extern "C" void sub_1417c6970() {
    DestroySetting<IniSettings>(fPoissonRadiusScale_Display_Setting);
}
