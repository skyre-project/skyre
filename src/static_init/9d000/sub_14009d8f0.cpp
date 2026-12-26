// name: Setting_sCopyProtectionMessage2_CopyProtectionStrings_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5fa8 is the setting "sCopyProtectionMessage2:CopyProtectionStrings")
#include "types/SettingInit.h"
extern "C" char desc_1420b5fa8[];
extern "C" void dtor_141796540();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d8f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5fa8);
    atexit(dtor_141796540);
}
