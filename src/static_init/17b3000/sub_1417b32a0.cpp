// name: Setting_fLowestDynamicHeightRatio_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0448 is the setting "fLowestDynamicHeightRatio:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0448[];

extern "C" void sub_1417b32a0() {
    DestroySetting<IniSettings>(fLowestDynamicHeightRatio_Display_Setting);
}
