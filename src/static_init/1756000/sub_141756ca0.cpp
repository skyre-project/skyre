// name: Setting_iAlertAgressionMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd38 is the setting "iAlertAgressionMin")
#include "types/SettingInit.h"
extern "C" char DAT_14209fd38[];

extern "C" void sub_141756ca0() {
    DestroySetting<GameSettings>(DAT_14209fd38);
}
