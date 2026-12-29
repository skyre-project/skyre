// name: Setting_sCannotCastShout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bb230 is the setting "sCannotCastShout")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb230[];

extern "C" void sub_1417a8010() {
    DestroySetting<GameSettings>(sCannotCastShout_Setting);
}
