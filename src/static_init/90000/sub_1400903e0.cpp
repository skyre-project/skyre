// name: Setting_fActorFadeOutLimit_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3c28 is the setting "fActorFadeOutLimit:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420b3c28[];
extern "C" void dtor_1417902e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400903e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3c28);
    atexit(dtor_1417902e0);
}
