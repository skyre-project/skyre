// name: Setting_sInaccessible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add58 is the setting "sInaccessible")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420add58[];

extern "C" void sub_1417807d0() {
    DestroySetting<GameSettings>(sInaccessible_Setting);
}
