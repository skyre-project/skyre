// name: Setting_fMarketplaceIntroWarningDisplayTime_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4218 is the setting "fMarketplaceIntroWarningDisplayTime:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4218[];
extern "C" void dtor_141791240();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140091890() throw(...) {
    AddSetting<IniSettings>(desc_1420b4218);
    atexit(dtor_141791240);
}
