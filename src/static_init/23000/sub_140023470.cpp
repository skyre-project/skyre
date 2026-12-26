// name: Setting_fTrapHitEventDelayMS_Havok_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e460 is the setting "fTrapHitEventDelayMS:Havok")
#include "types/SettingInit.h"
extern "C" char g_14209e460[];
extern "C" void dtor_14174dc80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140023470() throw(...) {
    AddSetting<IniSettings>(g_14209e460);
    atexit(dtor_14174dc80);
}
