// name: Setting_sOpenWithKey_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1b0 is the setting "sOpenWithKey")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac1b0[];

extern "C" void sub_141783890() {
    DestroySetting<GameSettings>(sOpenWithKey_Setting);
}
