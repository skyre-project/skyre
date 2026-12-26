// name: Setting_fWeaponConditionSpread6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b08 is the setting "fWeaponConditionSpread6")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5b08[];

extern "C" void sub_14176c780() {
    DestroySetting<GameSettings>(DAT_1420a5b08);
}
