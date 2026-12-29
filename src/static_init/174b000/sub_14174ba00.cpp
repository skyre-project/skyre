// name: Setting_fNPCGeneticVariation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c8a0 is the setting "fNPCGeneticVariation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c8a0[];

extern "C" void sub_14174ba00() {
    DestroySetting<GameSettings>(fNPCGeneticVariation_Setting);
}
