// name: Setting_fCombatTargetLocationWidthSizeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2390 is the setting "fCombatTargetLocationWidthSizeMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a2390[];
extern "C" void dtor_141760de0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041e10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2390);
    atexit(dtor_141760de0);
}
