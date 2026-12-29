// name: Setting_fPickPocketMinChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1268 is the setting "fPickPocketMinChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1268[];

extern "C" void sub_141754360() {
    DestroySetting<GameSettings>(fPickPocketMinChance_Setting);
}
