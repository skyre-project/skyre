// name: Setting_fModIntroWarningDisplayTime_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4740 is the setting "fModIntroWarningDisplayTime:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4740[];
extern "C" void dtor_141791a00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140091e20() throw(...) {
    AddSetting<IniSettings>(desc_1420b4740);
    atexit(dtor_141791a00);
}
