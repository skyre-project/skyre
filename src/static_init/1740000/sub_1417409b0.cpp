// name: Setting_fAlignEvilMaxKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420780a8 is the setting "fAlignEvilMaxKarma")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420780a8[];

extern "C" void sub_1417409b0() {
    DestroySetting<GameSettings>(fAlignEvilMaxKarma_Setting);
}
