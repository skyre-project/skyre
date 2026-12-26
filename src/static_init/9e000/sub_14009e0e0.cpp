// name: Setting_sStartingWorld_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5b10 is the setting "sStartingWorld:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b5b10[];
extern "C" void dtor_141796ab0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e0e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5b10);
    atexit(dtor_141796ab0);
}
