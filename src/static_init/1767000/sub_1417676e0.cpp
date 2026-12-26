// name: Setting_fGunSpreadWalkBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a77d0 is the setting "fGunSpreadWalkBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a77d0[];

extern "C" void sub_1417676e0() {
    DestroySetting<GameSettings>(DAT_1420a77d0);
}
