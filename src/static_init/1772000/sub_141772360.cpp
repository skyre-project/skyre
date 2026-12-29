// name: Setting_fPersBullyAggr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8118 is the setting "fPersBullyAggr")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8118[];

extern "C" void sub_141772360() {
    DestroySetting<GameSettings>(fPersBullyAggr_Setting);
}
