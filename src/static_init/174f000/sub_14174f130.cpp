// name: Setting_fSunDirXExtreme_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e9a0 is the setting "fSunDirXExtreme")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e9a0[];

extern "C" void sub_14174f130() {
    DestroySetting<GameSettings>(fSunDirXExtreme_Setting);
}
