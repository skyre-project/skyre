// name: Setting_bDisableShadowJumps_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d94f8 is the setting "bDisableShadowJumps:Display")
#include "types/SettingInit.h"
extern "C" char Setting_bDisableShadowJumps_Display[];

extern "C" void sub_1417c6af0() {
    DestroySetting<IniSettings>(Setting_bDisableShadowJumps_Display);
}
