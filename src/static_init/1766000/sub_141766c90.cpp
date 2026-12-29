// name: Setting_fGetHitPainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ba0 is the setting "fGetHitPainMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ba0[];

extern "C" void sub_141766c90() {
    DestroySetting<GameSettings>(fGetHitPainMult_Setting);
}
