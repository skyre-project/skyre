// name: Setting_fCloudAtlasWidth_Clouds_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3d88 is the setting "fCloudAtlasWidth:Clouds")
#include "types/SettingInit.h"
extern "C" char desc_1420b3d88[];
extern "C" void dtor_1417906c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090ad0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3d88);
    atexit(dtor_1417906c0);
}
