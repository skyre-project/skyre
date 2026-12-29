// name: Setting_iXPLevelHackComputerAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2670 is the setting "iXPLevelHackComputerAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2670[];
extern "C" void dtor_14178bc50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400857c0() throw(...) {
    AddSetting<GameSettings>(iXPLevelHackComputerAverage_Setting);
    crt_atexit(dtor_14178bc50);
}
