// name: Setting_fAlignVeryGoodMinKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420780d8 is the setting "fAlignVeryGoodMinKarma")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420780d8[];

extern "C" void sub_141740aa0() {
    DestroySetting<GameSettings>(fAlignVeryGoodMinKarma_Setting);
}
