// name: Setting_sDirectoryName_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5db0 is the setting "sDirectoryName:CameraPath")
#include "types/SettingInit.h"
extern "C" char desc_1420b5db0[];
extern "C" void dtor_1417964a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d810() throw(...) {
    AddSetting<IniSettings>(desc_1420b5db0);
    atexit(dtor_1417964a0);
}
