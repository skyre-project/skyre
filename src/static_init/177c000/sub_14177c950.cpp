// name: Setting_sBounty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad380 is the setting "sBounty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad380[];

extern "C" void sub_14177c950() {
    DestroySetting<GameSettings>(sBounty_Setting);
}
