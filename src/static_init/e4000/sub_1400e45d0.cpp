// name: Setting_sGamepadDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd68 is the setting "sGamepadDefinitionFile")
#include "types/SettingInit.h"
extern "C" char DAT_1420ccd68[];
extern "C" void Setting_sGamepadDefinitionFile_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e45d0() throw(...) {
    AddSetting<IniSettings>(DAT_1420ccd68);
    crt_atexit(Setting_sGamepadDefinitionFile_AtExit);
}
