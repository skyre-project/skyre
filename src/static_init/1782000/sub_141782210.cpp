// name: Setting_sMoveMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd20 is the setting "sMoveMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd20[];

extern "C" void sub_141782210() {
    DestroySetting<GameSettings>(sMoveMarker_Setting);
}
