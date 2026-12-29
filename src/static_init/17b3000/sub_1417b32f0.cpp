// name: Setting_fLowestDynamicWidthRatio_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0430 is the setting "fLowestDynamicWidthRatio:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0430[];

extern "C" void sub_1417b32f0() {
    DestroySetting<IniSettings>(fLowestDynamicWidthRatio_Display_Setting);
}
