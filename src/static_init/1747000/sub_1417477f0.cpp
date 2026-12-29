// name: Setting_fStaggerDaggerAR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b480 is the setting "fStaggerDaggerAR")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b480[];

extern "C" void sub_1417477f0() {
    DestroySetting<GameSettings>(fStaggerDaggerAR_Setting);
}
