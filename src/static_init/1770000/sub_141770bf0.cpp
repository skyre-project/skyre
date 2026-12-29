// name: Setting_fLockpickBreakApprentice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa968 is the setting "fLockpickBreakApprentice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa968[];

extern "C" void sub_141770bf0() {
    DestroySetting<GameSettings>(fLockpickBreakApprentice_Setting);
}
