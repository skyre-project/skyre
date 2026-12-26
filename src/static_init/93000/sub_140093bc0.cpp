// name: Setting_uiMarketplaceUpdatedHash_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4c50 is the setting "uiMarketplaceUpdatedHash:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b4c50[];
extern "C" void dtor_1417928c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140093bc0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b4c50);
    atexit(dtor_1417928c0);
}
