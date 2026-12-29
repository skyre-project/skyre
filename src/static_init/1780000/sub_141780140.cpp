// name: Setting_sHairColor1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acea0 is the setting "sHairColor1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acea0[];

extern "C" void sub_141780140() {
    DestroySetting<GameSettings>(sHairColor1_Setting);
}
