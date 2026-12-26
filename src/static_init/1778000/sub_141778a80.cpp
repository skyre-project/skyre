// name: Setting_fMagicTelekinesisComplexSpringElasticity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2b0 is the setting "fMagicTelekinesisComplexSpringElasticity")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisComplexSpringElasticity[];

extern "C" void sub_141778a80() {
    DestroySetting<GameSettings>(Setting_fMagicTelekinesisComplexSpringElasticity);
}
