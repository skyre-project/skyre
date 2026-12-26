// name: Setting_fBookLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbcf0 is the setting "fBookLightDimmerValue:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbcf0[];

extern "C" void sub_1417aa420() {
    DestroySetting<IniSettings>(DAT_1420bbcf0);
}
