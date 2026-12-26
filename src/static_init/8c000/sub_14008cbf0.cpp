// name: Setting_fTileTextureDivisor_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3908 is the setting "fTileTextureDivisor:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3908[];
extern "C" void dtor_14178f620();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008cbf0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3908);
    atexit(dtor_14178f620);
}
