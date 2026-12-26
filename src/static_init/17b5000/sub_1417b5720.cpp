// name: Setting_fSafeZoneYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2f88 is the setting "fSafeZoneYWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2f88[];

extern "C" void sub_1417b5720() {
    DestroySetting<IniSettings>(DAT_1420d2f88);
}
