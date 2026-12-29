// name: Setting_fPotionT2AleDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a92b8 is the setting "fPotionT2AleDurMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a92b8[];

extern "C" void sub_141773260() {
    DestroySetting<GameSettings>(fPotionT2AleDurMult_Setting);
}
