// name: Setting_fJumpFallHeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8868 is the setting "fJumpFallHeightMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8868[];

extern "C" void sub_141770740() {
    DestroySetting<GameSettings>(DAT_1420a8868);
}
