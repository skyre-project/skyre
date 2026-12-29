// name: Setting_sCloseMarketplaceMenu_Confirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae868 is the setting "sCloseMarketplaceMenu_Confirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae868[];
extern "C" void dtor_14177d530();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e450() throw(...) {
    AddSetting<GameSettings>(sCloseMarketplaceMenu_Confirm_Setting);
    atexit(dtor_14177d530);
}
