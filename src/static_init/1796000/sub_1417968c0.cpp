// name: Setting_sResourceArchiveRetainFileNameList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59f0 is the setting "sResourceArchiveRetainFileNameList:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b59f0[];

extern "C" void sub_1417968c0() {
    DestroySetting<IniSettings>(sResourceArchiveRetainFileNameList_Archive_Setting);
}
