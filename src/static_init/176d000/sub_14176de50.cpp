// name: Setting_fActorStrengthEncumbranceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bc8 is the setting "fActorStrengthEncumbranceMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8bc8[];

extern "C" void sub_14176de50() {
    DestroySetting<GameSettings>(DAT_1420a8bc8);
}
