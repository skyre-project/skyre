// name: Setting_uiCompression_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5588 is the setting "uiCompression:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5588[];
extern "C" void dtor_141794310();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a9a0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5588);
    crt_atexit(dtor_141794310);
}
