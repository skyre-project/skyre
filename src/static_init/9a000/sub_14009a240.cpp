// name: Setting_bCheckForMissingContentOnStartup_Gameplay_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5438 is the setting "bCheckForMissingContentOnStartup:Gameplay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5438[];
extern "C" void Setting_bCheckForMissingContentOnStartup_Gameplay_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a240() throw(...) {
    AddSetting<IniPrefSettings>(bCheckForMissingContentOnStartup_Gameplay_Setting);
    crt_atexit(Setting_bCheckForMissingContentOnStartup_Gameplay_AtExit);
}
