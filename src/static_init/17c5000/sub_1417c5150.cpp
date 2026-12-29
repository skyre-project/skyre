// name: Setting_fIndRadius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b00 is the setting "fIndRadius:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b00[];

extern "C" void sub_1417c5150() {
    DestroySetting<IniSettings>(fIndRadius_Display_Setting);
}
