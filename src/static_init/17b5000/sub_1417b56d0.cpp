// name: Setting_fSafeZoneY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2fb8 is the setting "fSafeZoneY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2fb8[];

extern "C" void sub_1417b56d0() {
    DestroySetting<IniSettings>(fSafeZoneY_Interface_Setting);
}
