// name: Setting_fPickPocketMinChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1268 is the setting "fPickPocketMinChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1268[];

extern "C" void sub_141754360() {
    DestroySetting<GameSettings>(DAT_1420a1268);
}
