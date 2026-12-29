// name: Setting_fGunSpreadWalkMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a77e8 is the setting "fGunSpreadWalkMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a77e8[];

extern "C" void sub_141767730() {
    DestroySetting<GameSettings>(fGunSpreadWalkMult_Setting);
}
