// name: Setting_iPerkHandToHandBlockRecoilChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6870 is the setting "iPerkHandToHandBlockRecoilChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6870[];
extern "C" void dtor_14176d4f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055980() throw(...) {
    AddSetting<GameSettings>(iPerkHandToHandBlockRecoilChance_Setting);
    crt_atexit(dtor_14176d4f0);
}
