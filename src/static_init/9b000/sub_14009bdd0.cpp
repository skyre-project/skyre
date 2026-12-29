// name: Setting_bLoadMarkers_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6140 is the setting "bLoadMarkers:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6140[];
extern "C" void Setting_bLoadMarkers_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bdd0() throw(...) {
    AddSetting<IniSettings>(bLoadMarkers_Display_Setting);
    crt_atexit(Setting_bLoadMarkers_Display_AtExit);
}
