// name: Setting_bReflectLODObjects_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3890 is the setting "bReflectLODObjects:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3890[];
extern "C" void dtor_14178f030();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c360() throw(...) {
    AddSetting<IniSettings>(desc_1420b3890);
    atexit(dtor_14178f030);
}
