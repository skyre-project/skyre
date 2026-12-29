// name: Setting_fSunReduceGlareSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e928 is the setting "fSunReduceGlareSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e928[];

extern "C" void sub_14174efe0() {
    DestroySetting<GameSettings>(fSunReduceGlareSpeed_Setting);
}
