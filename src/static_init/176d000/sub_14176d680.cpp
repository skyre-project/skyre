// name: Setting_iProjectileMineShooterCanTrigger_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6570 is the setting "iProjectileMineShooterCanTrigger")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6570[];

extern "C" void sub_14176d680() {
    DestroySetting<GameSettings>(iProjectileMineShooterCanTrigger_Setting);
}
