// name: Setting_fMagicTelekinesisThrow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab220 is the setting "fMagicTelekinesisThrow")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab220[];

extern "C" void sub_141778ee0() {
    DestroySetting<GameSettings>(DAT_1420ab220);
}
