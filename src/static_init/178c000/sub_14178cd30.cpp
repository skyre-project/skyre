// name: Setting_sCrimeTypePickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2be8 is the setting "sCrimeTypePickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2be8[];

extern "C" void sub_14178cd30() {
    DestroySetting<GameSettings>(sCrimeTypePickpocket_Setting);
}
