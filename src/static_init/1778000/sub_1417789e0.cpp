// name: Setting_fMagicTelekinesisComplexObjectDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2c8 is the setting "fMagicTelekinesisComplexObjectDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisComplexObjectDamping[];

extern "C" void sub_1417789e0() {
    DestroySetting<GameSettings>(Setting_fMagicTelekinesisComplexObjectDamping);
}
