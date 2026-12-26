// name: Setting_sResourceArchiveRetainFileNameList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59f0 is the setting "sResourceArchiveRetainFileNameList:Archive")
#include "types/SettingInit.h"
extern "C" char DAT_1420b59f0[];

extern "C" void sub_1417968c0() {
    DestroySetting<IniSettings>(DAT_1420b59f0);
}
