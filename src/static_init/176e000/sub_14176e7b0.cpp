// name: Setting_fClothingBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a85f8 is the setting "fClothingBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a85f8[];

extern "C" void sub_14176e7b0() {
    DestroySetting<GameSettings>(fClothingBase_Setting);
}
