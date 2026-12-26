// name: Setting_iAutoSaveCount_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5528 is the setting "iAutoSaveCount:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5528[];
extern "C" void dtor_141793a50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a570() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5528);
    crt_atexit(dtor_141793a50);
}
