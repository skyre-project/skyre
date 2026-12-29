// name: Setting_fGrenadeFriction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6528 is the setting "fGrenadeFriction")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6528[];

extern "C" void sub_141766d30() {
    DestroySetting<GameSettings>(fGrenadeFriction_Setting);
}
