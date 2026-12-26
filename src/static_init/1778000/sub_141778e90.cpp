// name: Setting_fMagicTelekinesisSpringElasticity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab250 is the setting "fMagicTelekinesisSpringElasticity")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisSpringElasticity[];

extern "C" void sub_141778e90() {
    DestroySetting<GameSettings>(Setting_fMagicTelekinesisSpringElasticity);
}
