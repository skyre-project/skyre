// name: Setting_sArchiveToLoadInMemoryList_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ceca0 is the setting "sArchiveToLoadInMemoryList:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ceca0[];
extern "C" void dtor_1417b1b80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e4d20() throw(...) {
    AddSetting<IniSettings>(sArchiveToLoadInMemoryList_Archive_Setting);
    crt_atexit(dtor_1417b1b80);
}
