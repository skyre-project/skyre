// name: Setting_fModLimitVisibilityThreshold_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4788 is the setting "fModLimitVisibilityThreshold:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4788[];
extern "C" void dtor_141791a50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140091ea0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4788);
    atexit(dtor_141791a50);
}
