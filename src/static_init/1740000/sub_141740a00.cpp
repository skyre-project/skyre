// name: Setting_fAlignGoodMinKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420780c0 is the setting "fAlignGoodMinKarma")
#include "types/SettingInit.h"
extern "C" char DAT_1420780c0[];

extern "C" void sub_141740a00() {
    DestroySetting<GameSettings>(DAT_1420780c0);
}
