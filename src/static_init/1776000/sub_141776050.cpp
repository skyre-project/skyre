// name: Setting_iMapMarkerRevealDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8580 is the setting "iMapMarkerRevealDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8580[];

extern "C" void sub_141776050() {
    DestroySetting<GameSettings>(iMapMarkerRevealDistance_Setting);
}
