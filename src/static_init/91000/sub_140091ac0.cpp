// name: Setting_fSteamPollDuration_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b43a0 is the setting "fSteamPollDuration:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b43a0[];
extern "C" void dtor_141791490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140091ac0() throw(...) {
    AddSetting<IniSettings>(desc_1420b43a0);
    atexit(dtor_141791490);
}
