// name: Setting_fSafeZoneYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2f88 is the setting "fSafeZoneYWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2f88[];

extern "C" void sub_1417b5720() {
    DestroySetting<IniSettings>(fSafeZoneYWide_Interface_Setting);
}
