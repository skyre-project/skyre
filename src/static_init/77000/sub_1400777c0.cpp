// name: Setting_sPlayTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae550 is the setting "sPlayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae550[];
extern "C" void dtor_141783e80();
extern "C" int atexit(void (*)());

extern "C" void sub_1400777c0() throw(...) {
    AddSetting<GameSettings>(sPlayTime_Setting);
    atexit(dtor_141783e80);
}
