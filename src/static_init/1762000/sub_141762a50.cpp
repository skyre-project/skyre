// name: Setting_fBloodSplatterCountBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e28 is the setting "fBloodSplatterCountBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e28[];

extern "C" void sub_141762a50() {
    DestroySetting<GameSettings>(fBloodSplatterCountBase_Setting);
}
