// name: Setting_fCloudLevel1Distance_Clouds_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3dd0 is the setting "fCloudLevel1Distance:Clouds")
#include "types/SettingInit.h"
extern "C" char desc_1420b3dd0[];
extern "C" void dtor_141790760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090bd0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3dd0);
    atexit(dtor_141790760);
}
