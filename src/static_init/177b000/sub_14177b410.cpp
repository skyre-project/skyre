// name: Setting_iAllowAlchemyDuringCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af678 is the setting "iAllowAlchemyDuringCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af678[];

extern "C" void sub_14177b410() {
    DestroySetting<GameSettings>(iAllowAlchemyDuringCombat_Setting);
}
