// name: Setting_bLoadArchiveInMemory_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cec88 is the setting "bLoadArchiveInMemory:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cec88[];
extern "C" void Setting_bLoadArchiveInMemory_Archive_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e4cb0() throw(...) {
    AddSetting<IniSettings>(bLoadArchiveInMemory_Archive_Setting);
    crt_atexit(Setting_bLoadArchiveInMemory_Archive_AtExit);
}
