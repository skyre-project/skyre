// name: Setting_fSurfaceTileSize_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b38f0 is the setting "fSurfaceTileSize:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b38f0[];
extern "C" void dtor_14178f5d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008cb70() throw(...) {
    AddSetting<IniSettings>(desc_1420b38f0);
    atexit(dtor_14178f5d0);
}
