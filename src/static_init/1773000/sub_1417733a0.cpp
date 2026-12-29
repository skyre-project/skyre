// name: Setting_fPotionT3CalMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a92e8 is the setting "fPotionT3CalMagMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a92e8[];

extern "C" void sub_1417733a0() {
    DestroySetting<GameSettings>(fPotionT3CalMagMult_Setting);
}
