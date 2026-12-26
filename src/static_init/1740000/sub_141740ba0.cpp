// name: Setting_fAlignMaxKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078120 is the setting "fAlignMaxKarma")
#include "types/SettingInit.h"
extern "C" char DAT_142078120[];

extern "C" void sub_141740ba0() {
    DestroySetting<GameSettings>(DAT_142078120);
}
