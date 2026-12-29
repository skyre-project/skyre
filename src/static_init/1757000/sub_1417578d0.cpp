// name: Setting_iPickPocketWarnings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb08 is the setting "iPickPocketWarnings")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eb08[];

extern "C" void sub_1417578d0() {
    DestroySetting<GameSettings>(iPickPocketWarnings_Setting);
}
