// name: Setting_sChemsWornOff_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac990 is the setting "sChemsWornOff")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac990[];

extern "C" void sub_14177d350() {
    DestroySetting<GameSettings>(sChemsWornOff_Setting);
}
