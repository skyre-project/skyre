// name: Setting_fRumbleShakeRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9828 is the setting "fRumbleShakeRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9828[];

extern "C" void sub_141773940() {
    DestroySetting<GameSettings>(fRumbleShakeRadiusMult_Setting);
}
