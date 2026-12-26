// name: Setting_iBleedoutTransitionMillis_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba4a8 is the setting "iBleedoutTransitionMillis:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba4a8[];

extern "C" void sub_1417a3e60() {
    DestroySetting<IniSettings>(DAT_1420ba4a8);
}
