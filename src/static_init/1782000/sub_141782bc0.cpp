// name: Setting_sNoProfileSelected_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac648 is the setting "sNoProfileSelected")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac648[];

extern "C" void sub_141782bc0() {
    DestroySetting<GameSettings>(DAT_1420ac648);
}
