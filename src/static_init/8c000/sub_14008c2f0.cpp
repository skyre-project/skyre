// name: Setting_bReflectLODLand_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3878 is the setting "bReflectLODLand:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3878[];
extern "C" void dtor_14178efe0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c2f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3878);
    atexit(dtor_14178efe0);
}
