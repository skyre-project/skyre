// name: Setting_iAINPCRacePowerChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6780 is the setting "iAINPCRacePowerChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6780[];

extern "C" void sub_14176caa0() {
    DestroySetting<GameSettings>(iAINPCRacePowerChance_Setting);
}
