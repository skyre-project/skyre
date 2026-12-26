// name: Setting_sScreenShotBaseName_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6450 is the setting "sScreenShotBaseName:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420b6450[];
extern "C" void dtor_141797b10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0250() throw(...) {
    AddSetting<IniSettings>(desc_1420b6450);
    atexit(dtor_141797b10);
}
