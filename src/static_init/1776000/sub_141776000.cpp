// name: Setting_iMapMarkerFadeStartDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a85b0 is the setting "iMapMarkerFadeStartDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a85b0[];

extern "C" void sub_141776000() {
    DestroySetting<GameSettings>(DAT_1420a85b0);
}
