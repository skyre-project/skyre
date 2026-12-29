// name: Setting_fWortcraftStrChanceDenom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0b8 is the setting "fWortcraftStrChanceDenom")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab0b8[];

extern "C" void sub_141779ed0() {
    DestroySetting<GameSettings>(fWortcraftStrChanceDenom_Setting);
}
