// name: Setting_sUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed90 is the setting "sUse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed90[];

extern "C" void sub_141788700() {
    DestroySetting<GameSettings>(sUse_Setting);
}
