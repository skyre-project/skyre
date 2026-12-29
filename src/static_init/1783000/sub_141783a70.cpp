// name: Setting_sOverEncumbered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac090 is the setting "sOverEncumbered")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac090[];

extern "C" void sub_141783a70() {
    DestroySetting<GameSettings>(sOverEncumbered_Setting);
}
