// name: Setting_sFailShouting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af018 is the setting "sFailShouting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af018[];

extern "C" void sub_14177f2e0() {
    DestroySetting<GameSettings>(sFailShouting_Setting);
}
