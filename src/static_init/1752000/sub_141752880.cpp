// name: Setting_fFavorCostActivator_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f558 is the setting "fFavorCostActivator")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f558[];

extern "C" void sub_141752880() {
    DestroySetting<GameSettings>(fFavorCostActivator_Setting);
}
