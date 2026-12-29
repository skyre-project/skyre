// name: Setting_sRanksText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af078 is the setting "sRanksText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af078[];

extern "C" void sub_141785d20() {
    DestroySetting<GameSettings>(sRanksText_Setting);
}
