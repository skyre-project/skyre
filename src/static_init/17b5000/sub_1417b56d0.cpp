// name: Setting_fSafeZoneY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2fb8 is the setting "fSafeZoneY:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2fb8[];

extern "C" void sub_1417b56d0() {
    DestroySetting<IniSettings>(DAT_1420d2fb8);
}
