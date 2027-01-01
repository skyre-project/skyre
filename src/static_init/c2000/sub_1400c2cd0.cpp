// name: Setting_fWorldMapNearDepthBlurScale_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc660 is the setting "fWorldMapNearDepthBlurScale:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc660[];
extern "C" void dtor_1417aca60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2cd0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc660);
    atexit(dtor_1417aca60);
}
