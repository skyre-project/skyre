// name: Setting_iClassArcher_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a99a8 is the setting "iClassArcher")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a99a8[];

extern "C" void sub_141775380() {
    DestroySetting<GameSettings>(iClassArcher_Setting);
}
