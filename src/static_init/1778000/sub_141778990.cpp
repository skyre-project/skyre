// name: Setting_fMagicTelekinesisComplexMaxForce_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2e0 is the setting "fMagicTelekinesisComplexMaxForce")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisComplexMaxForce[];

extern "C" void sub_141778990() {
    DestroySetting<GameSettings>(Setting_fMagicTelekinesisComplexMaxForce);
}
