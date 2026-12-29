// name: Setting_sRead_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed48 is the setting "sRead")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed48[];

extern "C" void sub_141785d70() {
    DestroySetting<GameSettings>(sRead_Setting);
}
