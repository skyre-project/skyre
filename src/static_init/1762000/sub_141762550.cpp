// name: Setting_fAutoAimMaxDegreesMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5340 is the setting "fAutoAimMaxDegreesMelee")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5340[];

extern "C" void sub_141762550() {
    DestroySetting<GameSettings>(DAT_1420a5340);
}
