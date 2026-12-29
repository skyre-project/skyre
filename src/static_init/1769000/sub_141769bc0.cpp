// name: Setting_fStaggerMaxDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fa8 is the setting "fStaggerMaxDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6fa8[];

extern "C" void sub_141769bc0() {
    DestroySetting<GameSettings>(fStaggerMaxDuration_Setting);
}
