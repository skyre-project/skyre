// name: Setting_fLockpickBreakExpert_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa998 is the setting "fLockpickBreakExpert")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa998[];

extern "C" void sub_141770c40() {
    DestroySetting<GameSettings>(fLockpickBreakExpert_Setting);
}
