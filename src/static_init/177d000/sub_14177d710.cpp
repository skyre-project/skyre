// name: Setting_sConfirmDisenchant_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0008 is the setting "sConfirmDisenchant")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0008[];

extern "C" void sub_14177d710() {
    DestroySetting<GameSettings>(DAT_1420b0008);
}
