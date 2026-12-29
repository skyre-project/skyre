// name: Setting_iClassKnight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a98b8 is the setting "iClassKnight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a98b8[];
extern "C" void dtor_141775600();
extern "C" int atexit(void (*)());

extern "C" void sub_1400625a0() throw(...) {
    AddSetting<GameSettings>(iClassKnight_Setting);
    atexit(dtor_141775600);
}
