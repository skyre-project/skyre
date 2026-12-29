// name: Setting_iHairColor00_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad008 is the setting "iHairColor00")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad008[];

extern "C" void sub_14177b550() {
    DestroySetting<GameSettings>(iHairColor00_Setting);
}
