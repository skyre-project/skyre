// name: Setting_bCreateDebugInfo_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4228 is the setting "bCreateDebugInfo:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4228[];
extern "C" void Setting_bCreateDebugInfo_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f2460() throw(...) {
    AddSetting<IniSettings>(DAT_1420d4228);
    crt_atexit(Setting_bCreateDebugInfo_Pathfinding_AtExit);
}
