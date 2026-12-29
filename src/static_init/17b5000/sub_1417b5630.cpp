// name: Setting_fSafeZoneX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2fa0 is the setting "fSafeZoneX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2fa0[];

extern "C" void sub_1417b5630() {
    DestroySetting<IniSettings>(fSafeZoneX_Interface_Setting);
}
