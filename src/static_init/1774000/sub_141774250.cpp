// name: Setting_fSprintEncumbranceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4d0 is the setting "fSprintEncumbranceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa4d0[];

extern "C" void sub_141774250() {
    DestroySetting<GameSettings>(fSprintEncumbranceMult_Setting);
}
