// name: Setting_fClothingJewelryBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a85c8 is the setting "fClothingJewelryBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a85c8[];

extern "C" void sub_14176e850() {
    DestroySetting<GameSettings>(fClothingJewelryBase_Setting);
}
