// name: Setting_sInvalidationFile_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6050 is the setting "sInvalidationFile:Archive")
#include "types/SettingInit.h"
extern "C" char desc_1420b6050[];
extern "C" void dtor_141796360();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d650() throw(...) {
    AddSetting<IniSettings>(desc_1420b6050);
    atexit(dtor_141796360);
}
