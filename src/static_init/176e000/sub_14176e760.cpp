// name: Setting_fClothingArmorScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8628 is the setting "fClothingArmorScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8628[];

extern "C" void sub_14176e760() {
    DestroySetting<GameSettings>(fClothingArmorScale_Setting);
}
