// name: Setting_sCantRepairPastMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af288 is the setting "sCantRepairPastMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af288[];

extern "C" void sub_14177d0d0() {
    DestroySetting<GameSettings>(sCantRepairPastMax_Setting);
}
