// name: Setting_uiMemoryLevelBufferSize_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63f8 is the setting "uiMemoryLevelBufferSize:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b63f8[];

extern "C" void sub_1417978f0() {
    DestroySetting<IniSettings>(uiMemoryLevelBufferSize_General_Setting);
}
