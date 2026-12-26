// name: Setting_fCombatAttackAllowedOverrunDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1820 is the setting "fCombatAttackAllowedOverrunDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1820[];
extern "C" void dtor_1417591d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035790() throw(...) {
    AddSetting<GameSettings>(desc_1420a1820);
    atexit(dtor_1417591d0);
}
