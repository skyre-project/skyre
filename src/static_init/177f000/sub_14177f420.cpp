// name: Setting_sFastTravelConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3c8 is the setting "sFastTravelConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad3c8[];

extern "C" void sub_14177f420() {
    DestroySetting<GameSettings>(DAT_1420ad3c8);
}
