// name: Setting_fStagger2WeapAR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b4b0 is the setting "fStagger2WeapAR")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b4b0[];

extern "C" void sub_141747750() {
    DestroySetting<GameSettings>(fStagger2WeapAR_Setting);
}
