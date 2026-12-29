// name: Setting_fPotionT1RetDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9210 is the setting "fPotionT1RetDurMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9210[];

extern "C" void sub_1417731c0() {
    DestroySetting<GameSettings>(fPotionT1RetDurMult_Setting);
}
