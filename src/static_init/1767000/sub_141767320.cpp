// name: Setting_fGunSpreadDriftBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7740 is the setting "fGunSpreadDriftBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7740[];

extern "C" void sub_141767320() {
    DestroySetting<GameSettings>(DAT_1420a7740);
}
