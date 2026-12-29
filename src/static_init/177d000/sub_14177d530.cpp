// name: Setting_sCloseMarketplaceMenu_Confirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae868 is the setting "sCloseMarketplaceMenu_Confirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae868[];

extern "C" void sub_14177d530() {
    DestroySetting<GameSettings>(sCloseMarketplaceMenu_Confirm_Setting);
}
