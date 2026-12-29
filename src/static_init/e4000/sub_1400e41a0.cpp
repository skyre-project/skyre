// name: Setting_sControlsDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd10 is the setting "sControlsDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccd10[];
extern "C" void Setting_sControlsDefinitionFile_AtExit_b1210();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e41a0() throw(...) {
    AddSetting<IniSettings>(sControlsDefinitionFile_Setting);
    crt_atexit(Setting_sControlsDefinitionFile_AtExit_b1210);
}
