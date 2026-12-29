// name: Setting_fLockpickBreakMaster_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9b0 is the setting "fLockpickBreakMaster")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa9b0[];

extern "C" void sub_141770c90() {
    DestroySetting<GameSettings>(fLockpickBreakMaster_Setting);
}
