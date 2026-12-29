// name: Setting_sArchiveToLoadInMemoryList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ceca0 is the setting "sArchiveToLoadInMemoryList:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ceca0[];

extern "C" void sub_1417b1b80() {
    DestroySetting<IniSettings>(sArchiveToLoadInMemoryList_Archive_Setting);
}
