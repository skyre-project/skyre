// name: Setting_bStart_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d38 is the setting "bStart:CameraPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5d38[];
extern "C" void dtor_141794cf0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b6d0() throw(...) {
    AddSetting<IniSettings>(bStart_CameraPath_Setting);
    crt_atexit(dtor_141794cf0);
}
