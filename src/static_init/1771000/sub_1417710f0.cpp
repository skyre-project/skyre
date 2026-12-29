// name: Setting_fMapMarkerMinFadeAlpha_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9618 is the setting "fMapMarkerMinFadeAlpha")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9618[];

extern "C" void sub_1417710f0() {
    DestroySetting<GameSettings>(fMapMarkerMinFadeAlpha_Setting);
}
