// name: Setting_iHairColor02_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad038 is the setting "iHairColor02")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad038[];

extern "C" void sub_14177b5f0() {
    DestroySetting<GameSettings>(iHairColor02_Setting);
}
