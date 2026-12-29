// name: Setting_fMagicCEEnchantMagOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab478 is the setting "fMagicCEEnchantMagOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab478[];

extern "C" void sub_1417775e0() {
    DestroySetting<GameSettings>(fMagicCEEnchantMagOffset_Setting);
}
