// name: Setting_sCantEquipGeneric_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac030 is the setting "sCantEquipGeneric")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac030[];

extern "C" void sub_14177cdb0() {
    DestroySetting<GameSettings>(sCantEquipGeneric_Setting);
}
