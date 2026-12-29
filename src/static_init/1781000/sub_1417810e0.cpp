// name: Setting_sLeaveMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd38 is the setting "sLeaveMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd38[];

extern "C" void sub_1417810e0() {
    DestroySetting<GameSettings>(sLeaveMarker_Setting);
}
