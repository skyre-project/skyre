// name: Setting_sScrollEquipped_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac138 is the setting "sScrollEquipped")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac138[];

extern "C" void sub_141786fe0() {
    DestroySetting<GameSettings>(sScrollEquipped_Setting);
}
