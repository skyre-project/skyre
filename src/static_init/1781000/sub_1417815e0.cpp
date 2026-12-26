// name: Setting_sLocked_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada28 is the setting "sLocked")
#include "types/SettingInit.h"
extern "C" char DAT_1420ada28[];

extern "C" void sub_1417815e0() {
    DestroySetting<GameSettings>(DAT_1420ada28);
}
