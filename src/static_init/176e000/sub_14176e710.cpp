// name: Setting_fClothingArmorBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8640 is the setting "fClothingArmorBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8640[];

extern "C" void sub_14176e710() {
    DestroySetting<GameSettings>(fClothingArmorBase_Setting);
}
