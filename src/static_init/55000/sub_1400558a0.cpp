// name: Setting_iPerkBlockDisarmChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6810 is the setting "iPerkBlockDisarmChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6810[];
extern "C" void dtor_14176d450();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400558a0() throw(...) {
    AddSetting<GameSettings>(iPerkBlockDisarmChance_Setting);
    crt_atexit(dtor_14176d450);
}
