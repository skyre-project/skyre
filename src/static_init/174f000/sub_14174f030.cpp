// name: Setting_fSunXExtreme_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e958 is the setting "fSunXExtreme")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e958[];

extern "C" void sub_14174f030() {
    DestroySetting<GameSettings>(fSunXExtreme_Setting);
}
