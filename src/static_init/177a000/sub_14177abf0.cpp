// name: Setting_fResetTransitSoundRotationSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec10 is the setting "fResetTransitSoundRotationSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aec10[];

extern "C" void sub_14177abf0() {
    DestroySetting<GameSettings>(fResetTransitSoundRotationSpeed_Setting);
}
