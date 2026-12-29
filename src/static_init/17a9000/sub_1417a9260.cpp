// name: Setting_fUIMistModel_FadeOutTime_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb4d0 is the setting "fUIMistModel_FadeOutTime:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb4d0[];

extern "C" void sub_1417a9260() {
    DestroySetting<IniSettings>(fUIMistModel_FadeOutTime_Interface_Setting);
}
