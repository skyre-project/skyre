// name: Setting_fMagicTelekinesisThrowMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab328 is the setting "fMagicTelekinesisThrowMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab328[];

extern "C" void sub_141778f80() {
    DestroySetting<GameSettings>(DAT_1420ab328);
}
