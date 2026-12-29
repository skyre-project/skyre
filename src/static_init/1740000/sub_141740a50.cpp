// name: Setting_fAlignVeryEvilMaxKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078090 is the setting "fAlignVeryEvilMaxKarma")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078090[];

extern "C" void sub_141740a50() {
    DestroySetting<GameSettings>(fAlignVeryEvilMaxKarma_Setting);
}
