// name: Setting_bCheckRuntimeCollisions_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ff0 is the setting "bCheckRuntimeCollisions:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b5ff0[];
extern "C" void dtor_141794d90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b7b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5ff0);
    crt_atexit(dtor_141794d90);
}
