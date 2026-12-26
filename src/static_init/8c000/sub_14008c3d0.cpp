// name: Setting_bReflectLODTrees_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b38a8 is the setting "bReflectLODTrees:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b38a8[];
extern "C" void dtor_14178f080();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c3d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b38a8);
    atexit(dtor_14178f080);
}
