// name: Setting_fCombatTargetLocationWidthMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a23a8 is the setting "fCombatTargetLocationWidthMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a23a8[];
extern "C" void dtor_141760d90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041d90() throw(...) {
    AddSetting<GameSettings>(desc_1420a23a8);
    atexit(dtor_141760d90);
}
