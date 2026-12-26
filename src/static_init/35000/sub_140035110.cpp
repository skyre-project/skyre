// name: Setting_fCombatApproachTargetSlowdownDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e90 is the setting "fCombatApproachTargetSlowdownDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a3e90[];
extern "C" void dtor_141758dc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035110() throw(...) {
    AddSetting<GameSettings>(desc_1420a3e90);
    atexit(dtor_141758dc0);
}
