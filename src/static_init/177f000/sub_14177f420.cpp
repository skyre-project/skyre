// name: Setting_sFastTravelConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3c8 is the setting "sFastTravelConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad3c8[];

extern "C" void sub_14177f420() {
    DestroySetting<GameSettings>(sFastTravelConfirm_Setting);
}
