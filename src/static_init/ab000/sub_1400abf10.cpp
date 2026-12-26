// name: Setting_iNumLookGraphSettings_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8788 is the setting "iNumLookGraphSettings:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8788[];
extern "C" void dtor_14179fa80();
extern "C" int atexit(void (*)());

extern "C" void sub_1400abf10() throw(...) {
    AddSetting<IniSettings>(desc_1420b8788);
    atexit(dtor_14179fa80);
}
