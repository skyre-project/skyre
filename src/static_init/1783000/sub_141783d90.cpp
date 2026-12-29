// name: Setting_sPipboyColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7c8 is the setting "sPipboyColor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac7c8[];

extern "C" void sub_141783d90() {
    DestroySetting<GameSettings>(sPipboyColor_Setting);
}
