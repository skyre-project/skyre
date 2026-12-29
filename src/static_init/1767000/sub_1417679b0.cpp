// name: Setting_fIronSightsDOFDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a53a0 is the setting "fIronSightsDOFDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a53a0[];

extern "C" void sub_1417679b0() {
    DestroySetting<GameSettings>(fIronSightsDOFDistance_Setting);
}
