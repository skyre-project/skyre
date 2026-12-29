// name: Setting_iMapMarkerVisibleDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8598 is the setting "iMapMarkerVisibleDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8598[];

extern "C" void sub_1417760a0() {
    DestroySetting<GameSettings>(iMapMarkerVisibleDistance_Setting);
}
