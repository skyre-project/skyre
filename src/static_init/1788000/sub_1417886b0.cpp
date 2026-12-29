// name: Setting_sUnlock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed00 is the setting "sUnlock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed00[];

extern "C" void sub_1417886b0() {
    DestroySetting<GameSettings>(sUnlock_Setting);
}
