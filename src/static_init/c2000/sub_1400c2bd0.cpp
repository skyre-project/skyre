// name: Setting_fWorldMapFocalDepth_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc618 is the setting "fWorldMapFocalDepth:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc618[];
extern "C" void dtor_1417ac9c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2bd0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc618);
    atexit(dtor_1417ac9c0);
}
