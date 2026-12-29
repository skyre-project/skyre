// name: Setting_fSneakBaseValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb50 is the setting "fSneakBaseValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eb50[];

extern "C" void sub_1417557b0() {
    DestroySetting<GameSettings>(fSneakBaseValue_Setting);
}
