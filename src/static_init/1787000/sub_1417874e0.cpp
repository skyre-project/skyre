// name: Setting_sShouts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeca0 is the setting "sShouts")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeca0[];

extern "C" void sub_1417874e0() {
    DestroySetting<GameSettings>(sShouts_Setting);
}
