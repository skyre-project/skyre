// name: Setting_fCombatSearchRadiusBufferDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ab8 is the setting "fCombatSearchRadiusBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ab8[];
extern "C" void Setting_fCombatSearchRadiusBufferDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040810() throw(...) {
    AddSetting<GameSettings>(fCombatSearchRadiusBufferDistance_Setting);
    crt_atexit(Setting_fCombatSearchRadiusBufferDistance_AtExit);
}
