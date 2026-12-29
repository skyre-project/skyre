// name: Setting_sPlayerLeavingBorderRegion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc18 is the setting "sPlayerLeavingBorderRegion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acc18[];

extern "C" void sub_141783f20() {
    DestroySetting<GameSettings>(sPlayerLeavingBorderRegion_Setting);
}
