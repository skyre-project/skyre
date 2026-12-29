// name: Setting_sTeammateOverencumbered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad668 is the setting "sTeammateOverencumbered")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad668[];

extern "C" void sub_1417883e0() {
    DestroySetting<GameSettings>(sTeammateOverencumbered_Setting);
}
