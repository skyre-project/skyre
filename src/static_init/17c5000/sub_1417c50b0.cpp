// name: Setting_fIndBias_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b18 is the setting "fIndBias:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b18[];

extern "C" void sub_1417c50b0() {
    DestroySetting<IniSettings>(fIndBias_Display_Setting);
}
