// name: Setting_sFavorites_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad758 is the setting "sFavorites")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad758[];

extern "C" void sub_14177f4c0() {
    DestroySetting<GameSettings>(sFavorites_Setting);
}
