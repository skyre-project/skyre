// name: Setting_iGuardWarnings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0758 is the setting "iGuardWarnings")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0758[];

extern "C" void sub_1417575b0() {
    DestroySetting<GameSettings>(iGuardWarnings_Setting);
}
