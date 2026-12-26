// name: Setting_fCloudLevel2Distance_Clouds_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3de8 is the setting "fCloudLevel2Distance:Clouds")
#include "types/SettingInit.h"
extern "C" char desc_1420b3de8[];
extern "C" void dtor_1417907b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090c50() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3de8);
    atexit(dtor_1417907b0);
}
