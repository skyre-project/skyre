// name: Setting_bStaticAvoidanceTriggerMovementBlocked_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4408 is the setting "bStaticAvoidanceTriggerMovementBlocked:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4408[];
extern "C" void Setting_bStaticAvoidanceTriggerMovementBlocked_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f3150() throw(...) {
    AddSetting<IniSettings>(DAT_1420d4408);
    crt_atexit(Setting_bStaticAvoidanceTriggerMovementBlocked_Pathfinding_AtExit);
}
