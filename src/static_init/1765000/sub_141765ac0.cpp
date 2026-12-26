// name: Setting_fCoverEvaluationLastSeenExpireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4800 is the setting "fCoverEvaluationLastSeenExpireTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4800[];

extern "C" void sub_141765ac0() {
    DestroySetting<GameSettings>(DAT_1420a4800);
}
