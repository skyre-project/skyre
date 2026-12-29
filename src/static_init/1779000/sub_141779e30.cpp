// name: Setting_fWortcraftChanceIntDenom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab088 is the setting "fWortcraftChanceIntDenom")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab088[];

extern "C" void sub_141779e30() {
    DestroySetting<GameSettings>(fWortcraftChanceIntDenom_Setting);
}
