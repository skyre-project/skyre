// name: Setting_fMagicTelekinesisSpringDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab238 is the setting "fMagicTelekinesisSpringDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisSpringDamping[];

extern "C" void sub_141778e40() {
    DestroySetting<GameSettings>(Setting_fMagicTelekinesisSpringDamping);
}
