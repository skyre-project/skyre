// name: Setting_fMinesDelayMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a65b8 is the setting "fMinesDelayMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a65b8[];

extern "C" void sub_1417684a0() {
    DestroySetting<GameSettings>(fMinesDelayMin_Setting);
}
