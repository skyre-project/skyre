// name: Setting_fCombatPathingRotationAccelerationMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d70 is the setting "fCombatPathingRotationAccelerationMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3d70[];
extern "C" void Setting_fCombatPathingRotationAccelerationMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ee10() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3d70);
    atexit(Setting_fCombatPathingRotationAccelerationMult_AtExit);
}
