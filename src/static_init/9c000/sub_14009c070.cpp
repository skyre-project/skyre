// name: Setting_bShowMarkers_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6128 is the setting "bShowMarkers:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6128[];
extern "C" void Setting_bShowMarkers_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c070() throw(...) {
    AddSetting<IniSettings>(bShowMarkers_Display_Setting);
    crt_atexit(Setting_bShowMarkers_Display_AtExit);
}
