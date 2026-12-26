// name: Setting_sViewDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7f8 is the setting "sViewDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac7f8[];

extern "C" void sub_141788b10() {
    DestroySetting<GameSettings>(DAT_1420ac7f8);
}
