// name: Setting_sSaveOnRest_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac750 is the setting "sSaveOnRest")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac750[];

extern "C" void sub_141786e00() {
    DestroySetting<GameSettings>(sSaveOnRest_Setting);
}
