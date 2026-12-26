// name: Setting_bRecord_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d50 is the setting "bRecord:CameraPath")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5d50[];
extern "C" void Setting_bRecord_CameraPath_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b660() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5d50);
    crt_atexit(Setting_bRecord_CameraPath_AtExit);
}
