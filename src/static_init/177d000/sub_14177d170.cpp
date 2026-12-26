// name: Setting_sCantUnequipGeneric_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac078 is the setting "sCantUnequipGeneric")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac078[];

extern "C" void sub_14177d170() {
    DestroySetting<GameSettings>(DAT_1420ac078);
}
