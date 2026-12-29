// name: Setting_fTrackDeadZoneZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0448 is the setting "fTrackDeadZoneZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0448[];

extern "C" void sub_1417899e0() {
    DestroySetting<GameSettings>(fTrackDeadZoneZ_Setting);
}
