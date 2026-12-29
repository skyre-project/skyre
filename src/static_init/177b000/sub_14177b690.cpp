// name: Setting_iHairColor04_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad068 is the setting "iHairColor04")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad068[];

extern "C" void sub_14177b690() {
    DestroySetting<GameSettings>(iHairColor04_Setting);
}
