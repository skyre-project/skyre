// name: Setting_fBlinkDelayMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0370 is the setting "fBlinkDelayMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0370[];

extern "C" void sub_141789120() {
    DestroySetting<GameSettings>(fBlinkDelayMin_Setting);
}
