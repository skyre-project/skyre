// name: Setting_fMagicDefaultTouchDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae00 is the setting "fMagicDefaultTouchDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420aae00[];

extern "C" void sub_141777ae0() {
    DestroySetting<GameSettings>(DAT_1420aae00);
}
