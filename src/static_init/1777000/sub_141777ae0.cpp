// name: Setting_fMagicDefaultTouchDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae00 is the setting "fMagicDefaultTouchDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae00[];

extern "C" void sub_141777ae0() {
    DestroySetting<GameSettings>(fMagicDefaultTouchDistance_Setting);
}
