// name: Setting_fBookLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbcf0 is the setting "fBookLightDimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbcf0[];

extern "C" void sub_1417aa420() {
    DestroySetting<IniSettings>(fBookLightDimmerValue_Interface_Setting);
}
