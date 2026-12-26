// name: Setting_iCrimeAlarmLowRecDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd68 is the setting "iCrimeAlarmLowRecDistance")
#include "types/SettingInit.h"
extern "C" char DAT_14209fd68[];

extern "C" void sub_141756f70() {
    DestroySetting<GameSettings>(DAT_14209fd68);
}
