// name: Setting_fRumbleShakeTimeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9840 is the setting "fRumbleShakeTimeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9840[];

extern "C" void sub_141773990() {
    DestroySetting<GameSettings>(fRumbleShakeTimeMult_Setting);
}
