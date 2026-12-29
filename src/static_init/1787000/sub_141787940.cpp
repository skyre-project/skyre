// name: Setting_sSneakHidden_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adcf8 is the setting "sSneakHidden")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adcf8[];

extern "C" void sub_141787940() {
    DestroySetting<GameSettings>(sSneakHidden_Setting);
}
