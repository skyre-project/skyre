// name: Setting_fCrimeAlarmRespMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd80 is the setting "fCrimeAlarmRespMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209fd80[];

extern "C" void sub_141751b60() {
    DestroySetting<GameSettings>(DAT_14209fd80);
}
