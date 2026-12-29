// name: Setting_iXPLevelKillNPCEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b24f0 is the setting "iXPLevelKillNPCEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b24f0[];
extern "C" void dtor_14178bfc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085c90() throw(...) {
    AddSetting<GameSettings>(iXPLevelKillNPCEasy_Setting);
    crt_atexit(dtor_14178bfc0);
}
