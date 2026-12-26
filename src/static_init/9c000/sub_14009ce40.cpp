// name: Setting_iTake_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5dc8 is the setting "iTake:CameraPath")
#include "types/SettingInit.h"
extern "C" char desc_1420b5dc8[];
extern "C" void dtor_141795d10();
extern "C" int atexit(void (*)());

extern "C" void sub_14009ce40() throw(...) {
    AddSetting<IniSettings>(desc_1420b5dc8);
    atexit(dtor_141795d10);
}
