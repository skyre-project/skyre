// name: Setting_fFirstPersonLookAtVertOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b74e8 is the setting "fFirstPersonLookAtVertOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420b74e8[];

extern "C" void sub_14179bf30() {
    DestroySetting<GameSettings>(DAT_1420b74e8);
}
