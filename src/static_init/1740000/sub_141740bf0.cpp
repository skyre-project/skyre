// name: Setting_fAlignMinKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078108 is the setting "fAlignMinKarma")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078108[];

extern "C" void sub_141740bf0() {
    DestroySetting<GameSettings>(fAlignMinKarma_Setting);
}
