// name: Setting_fSunAlphaTransTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e940 is the setting "fSunAlphaTransTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e940[];

extern "C" void sub_14174ee50() {
    DestroySetting<GameSettings>(fSunAlphaTransTime_Setting);
}
