// name: Setting_fAutoAimMaxDegreesMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5340 is the setting "fAutoAimMaxDegreesMelee")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5340[];

extern "C" void sub_141762550() {
    DestroySetting<GameSettings>(fAutoAimMaxDegreesMelee_Setting);
}
