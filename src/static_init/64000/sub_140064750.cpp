// name: Setting_iXPRewardHackComputer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fc0 is the setting "iXPRewardHackComputer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9fc0[];
extern "C" void dtor_141776e10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064750() throw(...) {
    AddSetting<GameSettings>(DAT_1420a9fc0);
    crt_atexit(dtor_141776e10);
}
