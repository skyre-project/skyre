// name: Setting_fSafeZoneXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2f70 is the setting "fSafeZoneXWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2f70[];

extern "C" void sub_1417b5680() {
    DestroySetting<IniSettings>(DAT_1420d2f70);
}
