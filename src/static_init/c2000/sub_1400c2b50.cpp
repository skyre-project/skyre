// name: Setting_fWorldMapDepthBlurScale_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc648 is the setting "fWorldMapDepthBlurScale:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc648[];
extern "C" void dtor_1417ac970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2b50() throw(...) {
    AddSetting<IniSettings>(desc_1420bc648);
    atexit(dtor_1417ac970);
}
