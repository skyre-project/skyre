// name: Setting_iBleedoutTransitionMillis_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba4a8 is the setting "iBleedoutTransitionMillis:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba4a8[];

extern "C" void sub_1417a3e60() {
    DestroySetting<IniSettings>(iBleedoutTransitionMillis_Camera_Setting);
}
