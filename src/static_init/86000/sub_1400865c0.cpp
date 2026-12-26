// name: Setting_iXPRewardKillNPCHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2610 is the setting "iXPRewardKillNPCHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2610[];
extern "C" void dtor_14178c650();
extern "C" int atexit(void (*)());

extern "C" void sub_1400865c0() throw(...) {
    AddSetting<GameSettings>(DAT_1420b2610);
    atexit(dtor_14178c650);
}
