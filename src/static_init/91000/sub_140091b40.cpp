// name: Setting_fSteamPollInterval_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4388 is the setting "fSteamPollInterval:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4388[];
extern "C" void dtor_1417914e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140091b40() throw(...) {
    AddSetting<IniSettings>(desc_1420b4388);
    atexit(dtor_1417914e0);
}
