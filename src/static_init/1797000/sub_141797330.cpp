// name: Setting_uAsyncReadPriorityThreshold_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5cf0 is the setting "uAsyncReadPriorityThreshold:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5cf0[];

extern "C" void sub_141797330() {
    DestroySetting<IniSettings>(uAsyncReadPriorityThreshold_Audio_Setting);
}
