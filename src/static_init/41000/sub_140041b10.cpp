// name: Setting_fCombatTargetLocationPathingRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2450 is the setting "fCombatTargetLocationPathingRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a2450[];
extern "C" void dtor_141760c00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041b10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2450);
    atexit(dtor_141760c00);
}
