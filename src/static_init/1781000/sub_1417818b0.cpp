// name: Setting_sMagnitudeText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8e8 is the setting "sMagnitudeText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac8e8[];

extern "C" void sub_1417818b0() {
    DestroySetting<GameSettings>(sMagnitudeText_Setting);
}
