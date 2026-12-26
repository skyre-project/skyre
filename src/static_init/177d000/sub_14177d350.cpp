// name: Setting_sChemsWornOff_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac990 is the setting "sChemsWornOff")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac990[];

extern "C" void sub_14177d350() {
    DestroySetting<GameSettings>(DAT_1420ac990);
}
