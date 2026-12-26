// name: Setting_fSandboxDurationMultFurniture_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ae8 is the setting "fSandboxDurationMultFurniture")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0ae8[];

extern "C" void sub_141754ef0() {
    DestroySetting<GameSettings>(DAT_1420a0ae8);
}
