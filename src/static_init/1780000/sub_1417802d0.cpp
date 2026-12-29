// name: Setting_sHairColor6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf18 is the setting "sHairColor6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf18[];

extern "C" void sub_1417802d0() {
    DestroySetting<GameSettings>(sHairColor6_Setting);
}
