// name: Setting_sNoviceDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420790d0 is the setting "sNoviceDisplayName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420790d0[];

extern "C" void sub_141741560() {
    DestroySetting<GameSettings>(sNoviceDisplayName_Setting);
}
