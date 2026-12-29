// name: Setting_fGunSpreadNPCArmMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a76f8 is the setting "fGunSpreadNPCArmMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a76f8[];

extern "C" void sub_141767550() {
    DestroySetting<GameSettings>(fGunSpreadNPCArmMult_Setting);
}
