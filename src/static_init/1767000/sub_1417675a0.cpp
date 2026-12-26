// name: Setting_fGunSpreadRunBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7800 is the setting "fGunSpreadRunBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7800[];

extern "C" void sub_1417675a0() {
    DestroySetting<GameSettings>(DAT_1420a7800);
}
