// name: Setting_sGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd48 is the setting "sGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abd48[];

extern "C" void sub_14177fbf0() {
    DestroySetting<GameSettings>(sGold_Setting);
}
