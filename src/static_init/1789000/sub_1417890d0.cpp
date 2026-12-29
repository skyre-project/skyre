// name: Setting_fBlinkDelayMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0388 is the setting "fBlinkDelayMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0388[];

extern "C" void sub_1417890d0() {
    DestroySetting<GameSettings>(fBlinkDelayMax_Setting);
}
