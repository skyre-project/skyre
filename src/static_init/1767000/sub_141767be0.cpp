// name: Setting_fKillCamBaseOdds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f20 is the setting "fKillCamBaseOdds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7f20[];

extern "C" void sub_141767be0() {
    DestroySetting<GameSettings>(fKillCamBaseOdds_Setting);
}
