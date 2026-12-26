// name: Setting_fMagicTelekinesisComplexSpringDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab298 is the setting "fMagicTelekinesisComplexSpringDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisComplexSpringDamping[];

extern "C" void sub_141778a30() {
    DestroySetting<GameSettings>(Setting_fMagicTelekinesisComplexSpringDamping);
}
