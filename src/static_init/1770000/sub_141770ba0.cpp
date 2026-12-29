// name: Setting_fLockpickBreakAdept_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa980 is the setting "fLockpickBreakAdept")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa980[];

extern "C" void sub_141770ba0() {
    DestroySetting<GameSettings>(fLockpickBreakAdept_Setting);
}
