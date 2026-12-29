// name: Setting_sControlsDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ce8a0 is the setting "sControlsDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ce8a0[];
extern "C" void Setting_sControlsDefinitionFile_AtExit_b1860();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e4900() throw(...) {
    AddSetting<IniSettings>(sControlsDefinitionFile_Setting_2);
    crt_atexit(Setting_sControlsDefinitionFile_AtExit_b1860);
}
