// name: Setting_iStealWarnings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eaf0 is the setting "iStealWarnings")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eaf0[];

extern "C" void sub_141757e20() {
    DestroySetting<GameSettings>(iStealWarnings_Setting);
}
