// name: Setting_fVATSTargetActorZMultFarDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6300 is the setting "fVATSTargetActorZMultFarDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6300[];

extern "C" void sub_14176b470() {
    DestroySetting<GameSettings>(fVATSTargetActorZMultFarDist_Setting);
}
