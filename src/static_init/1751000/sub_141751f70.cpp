// name: Setting_fDetectEventSneakDistanceVeryLoud_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209efb8 is the setting "fDetectEventSneakDistanceVeryLoud")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209efb8[];

extern "C" void sub_141751f70() {
    DestroySetting<GameSettings>(fDetectEventSneakDistanceVeryLoud_Setting);
}
