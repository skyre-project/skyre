// name: Setting_iMessTorsoExplodeChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c30 is the setting "iMessTorsoExplodeChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c30[];

extern "C" void sub_14176d310() {
    DestroySetting<GameSettings>(iMessTorsoExplodeChance_Setting);
}
