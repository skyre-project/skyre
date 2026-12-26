// name: Setting_fCloudLevel0Distance_Clouds_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3db8 is the setting "fCloudLevel0Distance:Clouds")
#include "types/SettingInit.h"
extern "C" char desc_1420b3db8[];
extern "C" void dtor_141790710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090b50() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3db8);
    atexit(dtor_141790710);
}
