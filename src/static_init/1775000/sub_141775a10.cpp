// name: Setting_iCrimeDaysInPrisonMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e80 is the setting "iCrimeDaysInPrisonMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e80[];

extern "C" void sub_141775a10() {
    DestroySetting<GameSettings>(iCrimeDaysInPrisonMod_Setting);
}
