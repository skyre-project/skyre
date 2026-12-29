// name: Setting_fShieldBaseFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e30 is the setting "fShieldBaseFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7e30[];

extern "C" void sub_1417693f0() {
    DestroySetting<GameSettings>(fShieldBaseFactor_Setting);
}
