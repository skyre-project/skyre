// name: Setting_iMineDisarmExperience_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a64c8 is the setting "iMineDisarmExperience")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a64c8[];
extern "C" void dtor_14176d3b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400557c0() throw(...) {
    AddSetting<GameSettings>(iMineDisarmExperience_Setting);
    crt_atexit(dtor_14176d3b0);
}
