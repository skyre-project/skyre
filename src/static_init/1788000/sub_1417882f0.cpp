// name: Setting_sTargetRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac960 is the setting "sTargetRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac960[];

extern "C" void sub_1417882f0() {
    DestroySetting<GameSettings>(sTargetRange_Setting);
}
