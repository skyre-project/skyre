// name: Setting_fShockCastVOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5c8 is the setting "fShockCastVOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab5c8[];

extern "C" void sub_1417797f0() {
    DestroySetting<GameSettings>(fShockCastVOffset_Setting);
}
