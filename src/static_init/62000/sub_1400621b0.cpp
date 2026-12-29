// name: Setting_iClassAgent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9870 is the setting "iClassAgent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9870[];
extern "C" void dtor_141775330();
extern "C" int atexit(void (*)());

extern "C" void sub_1400621b0() throw(...) {
    AddSetting<GameSettings>(iClassAgent_Setting);
    atexit(dtor_141775330);
}
