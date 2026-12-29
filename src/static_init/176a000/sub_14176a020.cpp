// name: Setting_fTargetMovedRepathLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4950 is the setting "fTargetMovedRepathLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4950[];

extern "C" void sub_14176a020() {
    DestroySetting<GameSettings>(fTargetMovedRepathLength_Setting);
}
