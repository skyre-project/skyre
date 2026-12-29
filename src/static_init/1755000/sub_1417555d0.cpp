// name: Setting_fSittingMaxLookingDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0488 is the setting "fSittingMaxLookingDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0488[];

extern "C" void sub_1417555d0() {
    DestroySetting<GameSettings>(fSittingMaxLookingDown_Setting);
}
