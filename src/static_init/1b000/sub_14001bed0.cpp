// name: Setting_bExternalLODDataFiles_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bdd8 is the setting "bExternalLODDataFiles:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bdd8[];
extern "C" void Setting_bExternalLODDataFiles_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001bed0() throw(...) {
    AddSetting<IniSettings>(bExternalLODDataFiles_General_Setting);
    crt_atexit(Setting_bExternalLODDataFiles_General_AtExit);
}
