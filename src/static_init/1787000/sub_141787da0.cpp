// name: Setting_sStatsPerkConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb98 is the setting "sStatsPerkConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420aeb98[];

extern "C" void sub_141787da0() {
    DestroySetting<GameSettings>(DAT_1420aeb98);
}
