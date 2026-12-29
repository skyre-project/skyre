// name: Setting_fCombatStealthPointMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a37e8 is the setting "fCombatStealthPointMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a37e8[];

extern "C" void sub_141760610() {
    DestroySetting<GameSettings>(fCombatStealthPointMax_Setting);
}
