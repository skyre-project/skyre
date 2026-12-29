// name: Setting_fTargetMovedRepathLengthLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4980 is the setting "fTargetMovedRepathLengthLow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4980[];

extern "C" void sub_14176a070() {
    DestroySetting<GameSettings>(fTargetMovedRepathLengthLow_Setting);
}
