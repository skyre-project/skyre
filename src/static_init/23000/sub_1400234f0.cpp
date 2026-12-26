// name: Setting_fTriggerEventDelayMS_Havok_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e478 is the setting "fTriggerEventDelayMS:Havok")
#include "types/SettingInit.h"
extern "C" char g_14209e478[];
extern "C" void dtor_14174dcd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400234f0() throw(...) {
    AddSetting<IniSettings>(g_14209e478);
    atexit(dtor_14174dcd0);
}
