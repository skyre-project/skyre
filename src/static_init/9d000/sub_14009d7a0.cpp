// name: Setting_sOffsetID_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d68 is the setting "sOffsetID:CameraPath")
#include "types/SettingInit.h"
extern "C" char desc_1420b5d68[];
extern "C" void dtor_141796450();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d7a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5d68);
    atexit(dtor_141796450);
}
