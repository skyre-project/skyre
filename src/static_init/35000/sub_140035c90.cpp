// name: Setting_fCombatAttackCheckTargetRangeDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1838 is the setting "fCombatAttackCheckTargetRangeDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1838[];
extern "C" void dtor_1417594f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035c90() throw(...) {
    AddSetting<GameSettings>(desc_1420a1838);
    atexit(dtor_1417594f0);
}
