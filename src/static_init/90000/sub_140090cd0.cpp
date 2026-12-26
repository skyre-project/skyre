// name: Setting_fCloudNearFadeDistance_Clouds_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3da0 is the setting "fCloudNearFadeDistance:Clouds")
#include "types/SettingInit.h"
extern "C" char desc_1420b3da0[];
extern "C" void dtor_141790800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090cd0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3da0);
    atexit(dtor_141790800);
}
