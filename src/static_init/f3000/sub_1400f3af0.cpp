// name: Setting_iMaxActorsToAvoid_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4578 is the setting "iMaxActorsToAvoid:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4578[];
extern "C" void Setting_iMaxActorsToAvoid_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f3af0() throw(...) {
    AddSetting<IniSettings>(iMaxActorsToAvoid_Pathfinding_Setting);
    crt_atexit(Setting_iMaxActorsToAvoid_Pathfinding_AtExit);
}
