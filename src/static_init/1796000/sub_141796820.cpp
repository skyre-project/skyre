// name: Setting_sResourceArchiveList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5990 is the setting "sResourceArchiveList:Archive")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5990[];

extern "C" void sub_141796820() {
    DestroySetting<IniSettings>(DAT_1420b5990);
}
