// name: Setting_bLockFramerate_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d01f8 is the setting "bLockFramerate:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d01f8[];

extern "C" void sub_1417b2cc0() {
    DestroySetting<IniSettings>(DAT_1420d01f8);
}
