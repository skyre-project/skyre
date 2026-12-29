// name: Setting_sAmber_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae568 is the setting "sAmber")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae568[];

extern "C" void sub_14177c1d0() {
    DestroySetting<GameSettings>(sAmber_Setting);
}
