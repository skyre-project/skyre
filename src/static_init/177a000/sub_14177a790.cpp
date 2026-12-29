// name: Setting_fHUDCompassLocationMaxDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add88 is the setting "fHUDCompassLocationMaxDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420add88[];

extern "C" void sub_14177a790() {
    DestroySetting<GameSettings>(fHUDCompassLocationMaxDist_Setting);
}
