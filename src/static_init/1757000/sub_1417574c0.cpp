// name: Setting_iFavorPointsRestore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f480 is the setting "iFavorPointsRestore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f480[];

extern "C" void sub_1417574c0() {
    DestroySetting<GameSettings>(iFavorPointsRestore_Setting);
}
