// name: Setting_bCreateDebugInfo_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4228 is the setting "bCreateDebugInfo:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4228[];
extern "C" void Setting_bCreateDebugInfo_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f2460() throw(...) {
    AddSetting<IniSettings>(bCreateDebugInfo_Pathfinding_Setting);
    crt_atexit(Setting_bCreateDebugInfo_Pathfinding_AtExit);
}
