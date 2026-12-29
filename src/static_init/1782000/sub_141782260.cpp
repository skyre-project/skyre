// name: Setting_sMoveMarkerQuestion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd08 is the setting "sMoveMarkerQuestion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd08[];

extern "C" void sub_141782260() {
    DestroySetting<GameSettings>(sMoveMarkerQuestion_Setting);
}
