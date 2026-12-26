// name: Setting_uLockedTerrainLOD_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3460 is the setting "uLockedTerrainLOD:MapMenu")
#include "types/SettingInit.h"
extern "C" char desc_1420b3460[];
extern "C" void dtor_14178eb70();
extern "C" int atexit(void (*)());

extern "C" void sub_14008bbc0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3460);
    atexit(dtor_14178eb70);
}
