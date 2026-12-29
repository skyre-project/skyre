// name: Setting_iHairColor11_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad110 is the setting "iHairColor11")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad110[];

extern "C" void sub_14177b8c0() {
    DestroySetting<GameSettings>(iHairColor11_Setting);
}
