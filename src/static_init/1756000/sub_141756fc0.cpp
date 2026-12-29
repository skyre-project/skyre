// name: Setting_iCrimeAlarmRecDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd50 is the setting "iCrimeAlarmRecDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fd50[];

extern "C" void sub_141756fc0() {
    DestroySetting<GameSettings>(iCrimeAlarmRecDistance_Setting);
}
