// name: Setting_bIgnoreThresholds_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4aa0 is the setting "bIgnoreThresholds:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4aa0[];
extern "C" void Setting_bIgnoreThresholds_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f5760() throw(...) {
    AddSetting<IniSettings>(DAT_1420d4aa0);
    crt_atexit(Setting_bIgnoreThresholds_Pathfinding_AtExit);
}
