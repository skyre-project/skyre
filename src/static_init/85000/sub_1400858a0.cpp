// name: Setting_iXPLevelHackComputerHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2688 is the setting "iXPLevelHackComputerHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2688[];
extern "C" void dtor_14178bcf0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400858a0() throw(...) {
    AddSetting<GameSettings>(iXPLevelHackComputerHard_Setting);
    crt_atexit(dtor_14178bcf0);
}
