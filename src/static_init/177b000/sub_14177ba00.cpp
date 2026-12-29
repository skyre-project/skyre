// name: Setting_iHairColor15_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad170 is the setting "iHairColor15")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad170[];

extern "C" void sub_14177ba00() {
    DestroySetting<GameSettings>(iHairColor15_Setting);
}
