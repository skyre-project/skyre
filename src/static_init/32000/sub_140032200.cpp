// name: Setting_iAttackOnSightNonViolent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a07e8 is the setting "iAttackOnSightNonViolent")
#include "types/SettingInit.h"
extern "C" char desc_1420a07e8[];
extern "C" void dtor_141756e30();
extern "C" int atexit(void (*)());

extern "C" void sub_140032200() throw(...) {
    AddSetting<GameSettings>(desc_1420a07e8);
    atexit(dtor_141756e30);
}
