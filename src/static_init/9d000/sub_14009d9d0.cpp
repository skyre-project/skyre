// name: Setting_sCopyProtectionTitle2_CopyProtectionStrings_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5f90 is the setting "sCopyProtectionTitle2:CopyProtectionStrings")
#include "types/SettingInit.h"
extern "C" char desc_1420b5f90[];
extern "C" void dtor_1417965e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d9d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5f90);
    atexit(dtor_1417965e0);
}
