// name: Setting_iLargeProjectilePickCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a49c8 is the setting "iLargeProjectilePickCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a49c8[];
extern "C" void dtor_14176d180();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400554b0() throw(...) {
    AddSetting<GameSettings>(iLargeProjectilePickCount_Setting);
    crt_atexit(dtor_14176d180);
}
