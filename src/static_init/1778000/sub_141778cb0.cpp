// name: Setting_fMagicTelekinesisMaxForce_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab280 is the setting "fMagicTelekinesisMaxForce")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisMaxForce[];

extern "C" void sub_141778cb0() {
    DestroySetting<GameSettings>(Setting_fMagicTelekinesisMaxForce);
}
