// name: Setting_fNPCHealthLevelBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f70 is the setting "fNPCHealthLevelBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8f70[];

extern "C" void sub_1417716e0() {
    DestroySetting<GameSettings>(fNPCHealthLevelBonus_Setting);
}
