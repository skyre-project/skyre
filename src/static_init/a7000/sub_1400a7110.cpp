// name: Setting_bVATSIgnoreProjectileTest_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7868 is the setting "bVATSIgnoreProjectileTest:VATS")
#include "types/SettingInit.h"
extern "C" char desc_1420b7868[];
extern "C" void dtor_14179cfa0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a7110() throw(...) {
    AddSetting<IniSettings>(desc_1420b7868);
    atexit(dtor_14179cfa0);
}
