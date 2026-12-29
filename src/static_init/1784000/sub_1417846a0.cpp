// name: Setting_sQuickSaving_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac480 is the setting "sQuickSaving")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac480[];

extern "C" void sub_1417846a0() {
    DestroySetting<GameSettings>(sQuickSaving_Setting);
}
