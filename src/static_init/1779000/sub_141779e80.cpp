// name: Setting_fWortcraftChanceLuckDenom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0a0 is the setting "fWortcraftChanceLuckDenom")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab0a0[];

extern "C" void sub_141779e80() {
    DestroySetting<GameSettings>(fWortcraftChanceLuckDenom_Setting);
}
