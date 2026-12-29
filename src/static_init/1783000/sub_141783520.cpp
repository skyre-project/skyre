// name: Setting_sNotEnoughVendorGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea90 is the setting "sNotEnoughVendorGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea90[];

extern "C" void sub_141783520() {
    DestroySetting<GameSettings>(sNotEnoughVendorGold_Setting);
}
