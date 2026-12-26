// name: Setting_fClothingJewelryScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a85e0 is the setting "fClothingJewelryScale")
#include "types/SettingInit.h"
extern "C" char DAT_1420a85e0[];

extern "C" void sub_14176e8a0() {
    DestroySetting<GameSettings>(DAT_1420a85e0);
}
