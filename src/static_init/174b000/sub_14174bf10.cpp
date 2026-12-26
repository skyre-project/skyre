// name: Setting_sGenderMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cbe8 is the setting "sGenderMale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cbe8[];

extern "C" void sub_14174bf10() {
    DestroySetting<GameSettings>(DAT_14209cbe8);
}
