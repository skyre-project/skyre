// name: Setting_fCombatTargetLocationWidthMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a23c0 is the setting "fCombatTargetLocationWidthMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a23c0[];
extern "C" void dtor_141760d40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041d10() throw(...) {
    AddSetting<GameSettings>(desc_1420a23c0);
    atexit(dtor_141760d40);
}
