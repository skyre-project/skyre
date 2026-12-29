// name: Setting_uLargeRefLODGridSize_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 14207b620 is the setting "uLargeRefLODGridSize:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b620[];
extern "C" void Setting_uLargeRefLODGridSize_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400196d0() throw(...) {
    AddSetting<IniPrefSettings>(uLargeRefLODGridSize_General_Setting);
    crt_atexit(Setting_uLargeRefLODGridSize_General_AtExit);
}
