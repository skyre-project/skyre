// name: Setting_fTargetMovedCoveredMoveRepathLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4968 is the setting "fTargetMovedCoveredMoveRepathLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4968[];

extern "C" void sub_141769fd0() {
    DestroySetting<GameSettings>(fTargetMovedCoveredMoveRepathLength_Setting);
}
