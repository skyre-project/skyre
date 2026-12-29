// name: Setting_iXPLevelKillNPCVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2538 is the setting "iXPLevelKillNPCVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2538[];
extern "C" void dtor_14178c0b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140085de0() throw(...) {
    AddSetting<GameSettings>(iXPLevelKillNPCVeryHard_Setting);
    atexit(dtor_14178c0b0);
}
