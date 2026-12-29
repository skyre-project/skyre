// name: Setting_fSafeZoneXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2f70 is the setting "fSafeZoneXWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2f70[];

extern "C" void sub_1417b5680() {
    DestroySetting<IniSettings>(fSafeZoneXWide_Interface_Setting);
}
