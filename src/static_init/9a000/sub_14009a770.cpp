// name: Setting_sSaveGameGameVersionOutdated_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5558 is the setting "sSaveGameGameVersionOutdated:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5558[];
extern "C" void dtor_141793d70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a770() throw(...) {
    AddSetting<IniSettings>(sSaveGameGameVersionOutdated_SaveGame_Setting);
    crt_atexit(dtor_141793d70);
}
