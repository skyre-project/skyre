// name: Setting_iAttackOnSightViolent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0800 is the setting "iAttackOnSightViolent")
#include "types/SettingInit.h"
extern "C" char desc_1420a0800[];
extern "C" void dtor_141756e80();
extern "C" int atexit(void (*)());

extern "C" void sub_140032270() throw(...) {
    AddSetting<GameSettings>(desc_1420a0800);
    atexit(dtor_141756e80);
}
