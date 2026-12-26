// name: Setting_sUnlock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed00 is the setting "sUnlock")
#include "types/SettingInit.h"
extern "C" char DAT_1420aed00[];

extern "C" void sub_1417886b0() {
    DestroySetting<GameSettings>(DAT_1420aed00);
}
