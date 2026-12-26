// name: Setting_sCopyProtectionMessage_CopyProtectionStrings_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5f78 is the setting "sCopyProtectionMessage:CopyProtectionStrings")
#include "types/SettingInit.h"
extern "C" char desc_1420b5f78[];
extern "C" void dtor_141796590();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d960() throw(...) {
    AddSetting<IniSettings>(desc_1420b5f78);
    atexit(dtor_141796590);
}
