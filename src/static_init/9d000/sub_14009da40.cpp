// name: Setting_sCopyProtectionTitle_CopyProtectionStrings_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5f60 is the setting "sCopyProtectionTitle:CopyProtectionStrings")
#include "types/SettingInit.h"
extern "C" char desc_1420b5f60[];
extern "C" void dtor_141796630();
extern "C" int atexit(void (*)());

extern "C" void sub_14009da40() throw(...) {
    AddSetting<IniSettings>(desc_1420b5f60);
    atexit(dtor_141796630);
}
