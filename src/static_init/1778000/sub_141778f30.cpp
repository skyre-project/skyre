// name: Setting_fMagicTelekinesisThrowAccelerate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab340 is the setting "fMagicTelekinesisThrowAccelerate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab340[];

extern "C" void sub_141778f30() {
    DestroySetting<GameSettings>(fMagicTelekinesisThrowAccelerate_Setting);
}
