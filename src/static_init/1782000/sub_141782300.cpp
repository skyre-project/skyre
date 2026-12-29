// name: Setting_sMusicVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb70 is the setting "sMusicVolume")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb70[];

extern "C" void sub_141782300() {
    DestroySetting<GameSettings>(sMusicVolume_Setting);
}
