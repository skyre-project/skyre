// name: Setting_fBookOpenTime_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba840 is the setting "fBookOpenTime:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookOpenTime_Interface[];

extern "C" void sub_1417a4ab0() {
    DestroySetting<IniSettings>(Setting_fBookOpenTime_Interface);
}
