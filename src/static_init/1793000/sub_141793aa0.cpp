// name: Setting_iSaveGameBackupCount_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5540 is the setting "iSaveGameBackupCount:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5540[];

extern "C" void sub_141793aa0() {
    DestroySetting<IniSettings>(DAT_1420b5540);
}
