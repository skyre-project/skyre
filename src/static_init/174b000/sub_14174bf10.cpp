// name: Setting_sGenderMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cbe8 is the setting "sGenderMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cbe8[];

extern "C" void sub_14174bf10() {
    DestroySetting<GameSettings>(sGenderMale_Setting);
}
