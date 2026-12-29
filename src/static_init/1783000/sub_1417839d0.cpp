// name: Setting_sOrcish_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb40 is the setting "sOrcish")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afb40[];

extern "C" void sub_1417839d0() {
    DestroySetting<GameSettings>(sOrcish_Setting);
}
