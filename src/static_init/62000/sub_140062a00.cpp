// name: Setting_iClassThief_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a99d8 is the setting "iClassThief")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a99d8[];
extern "C" void dtor_141775920();
extern "C" int atexit(void (*)());

extern "C" void sub_140062a00() throw(...) {
    AddSetting<GameSettings>(iClassThief_Setting);
    atexit(dtor_141775920);
}
