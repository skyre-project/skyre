// name: Setting_fMagicTelekinesisLiftPowerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2f8 is the setting "fMagicTelekinesisLiftPowerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab2f8[];

extern "C" void sub_141778c60() {
    DestroySetting<GameSettings>(fMagicTelekinesisLiftPowerMult_Setting);
}
