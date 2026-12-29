// name: Setting_fSunZExtreme_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e988 is the setting "fSunZExtreme")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e988[];

extern "C" void sub_14174f0d0() {
    DestroySetting<GameSettings>(fSunZExtreme_Setting);
}
