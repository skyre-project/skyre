// name: Setting_sNif_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d80 is the setting "sNif:CameraPath")
#include "types/SettingInit.h"
extern "C" char desc_1420b5d80[];
extern "C" void dtor_1417964f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d880() throw(...) {
    AddSetting<IniSettings>(desc_1420b5d80);
    atexit(dtor_1417964f0);
}
