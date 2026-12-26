// name: Setting_fBookDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba810 is the setting "fBookDistance:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookDistance_Interface[];

extern "C" void sub_1417a4a60() {
    DestroySetting<IniSettings>(Setting_fBookDistance_Interface);
}
