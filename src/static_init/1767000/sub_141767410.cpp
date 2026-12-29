// name: Setting_fGunSpreadHeadMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7728 is the setting "fGunSpreadHeadMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7728[];

extern "C" void sub_141767410() {
    DestroySetting<GameSettings>(fGunSpreadHeadMult_Setting);
}
