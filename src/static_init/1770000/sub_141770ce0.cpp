// name: Setting_fLockpickBreakNovice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa950 is the setting "fLockpickBreakNovice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa950[];

extern "C" void sub_141770ce0() {
    DestroySetting<GameSettings>(fLockpickBreakNovice_Setting);
}
