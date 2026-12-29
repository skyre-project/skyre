// name: Setting_iXPLevelKillNPCHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2520 is the setting "iXPLevelKillNPCHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2520[];
extern "C" void dtor_14178c010();
extern "C" int atexit(void (*)());

extern "C" void sub_140085d00() throw(...) {
    AddSetting<GameSettings>(iXPLevelKillNPCHard_Setting);
    atexit(dtor_14178c010);
}
