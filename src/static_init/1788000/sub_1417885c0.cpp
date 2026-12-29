// name: Setting_sTreeLODFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae718 is the setting "sTreeLODFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae718[];

extern "C" void sub_1417885c0() {
    DestroySetting<GameSettings>(sTreeLODFade_Setting);
}
