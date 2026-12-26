// name: Setting_iFPS_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d98 is the setting "iFPS:CameraPath")
#include "types/SettingInit.h"
extern "C" char desc_1420b5d98[];
extern "C" void dtor_141795cc0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009cdd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5d98);
    atexit(dtor_141795cc0);
}
