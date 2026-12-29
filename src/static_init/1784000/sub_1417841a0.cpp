// name: Setting_sPoisoned_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af8d0 is the setting "sPoisoned")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af8d0[];

extern "C" void sub_1417841a0() {
    DestroySetting<GameSettings>(sPoisoned_Setting);
}
