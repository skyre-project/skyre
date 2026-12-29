// name: Setting_bAvoidBoxTriggersFailure_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d49f0 is the setting "bAvoidBoxTriggersFailure:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d49f0[];
extern "C" void Setting_bAvoidBoxTriggersFailure_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f5200() throw(...) {
    AddSetting<IniSettings>(bAvoidBoxTriggersFailure_Pathfinding_Setting);
    crt_atexit(Setting_bAvoidBoxTriggersFailure_Pathfinding_AtExit);
}
