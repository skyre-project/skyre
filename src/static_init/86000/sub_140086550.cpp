// name: Setting_iXPRewardKillNPCEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b25e0 is the setting "iXPRewardKillNPCEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b25e0[];
extern "C" void dtor_14178c600();
extern "C" int atexit(void (*)());

extern "C" void sub_140086550() throw(...) {
    AddSetting<GameSettings>(DAT_1420b25e0);
    atexit(dtor_14178c600);
}
