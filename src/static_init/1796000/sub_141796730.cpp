// name: Setting_sArchiveList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5978 is the setting "sArchiveList:Archive")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5978[];

extern "C" void sub_141796730() {
    DestroySetting<IniSettings>(DAT_1420b5978);
}
