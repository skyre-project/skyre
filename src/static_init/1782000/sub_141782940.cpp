// name: Setting_sNoFastTravelScriptBlock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acae0 is the setting "sNoFastTravelScriptBlock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acae0[];

extern "C" void sub_141782940() {
    DestroySetting<GameSettings>(sNoFastTravelScriptBlock_Setting);
}
