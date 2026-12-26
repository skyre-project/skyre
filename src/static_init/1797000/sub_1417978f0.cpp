// name: Setting_uiMemoryLevelBufferSize_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63f8 is the setting "uiMemoryLevelBufferSize:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b63f8[];

extern "C" void sub_1417978f0() {
    DestroySetting<IniSettings>(DAT_1420b63f8);
}
