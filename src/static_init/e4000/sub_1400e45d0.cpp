// name: Setting_sGamepadDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd68 is the setting "sGamepadDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccd68[];
extern "C" void Setting_sGamepadDefinitionFile_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e45d0() throw(...) {
    AddSetting<IniSettings>(sGamepadDefinitionFile_Setting);
    crt_atexit(Setting_sGamepadDefinitionFile_AtExit);
}
