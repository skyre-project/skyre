// name: Setting_uNumFramesBeforeImageRelease_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4260 is the setting "uNumFramesBeforeImageRelease:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4260[];
extern "C" void dtor_1417913d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140091a40() throw(...) {
    AddSetting<IniSettings>(desc_1420b4260);
    atexit(dtor_1417913d0);
}
