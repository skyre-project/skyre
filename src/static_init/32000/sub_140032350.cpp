// name: Setting_iCurrentTargetBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eac0 is the setting "iCurrentTargetBonus")
#include "types/SettingInit.h"
extern "C" char desc_14209eac0[];
extern "C" void dtor_141756f20();
extern "C" int atexit(void (*)());

extern "C" void sub_140032350() throw(...) {
    AddSetting<GameSettings>(desc_14209eac0);
    atexit(dtor_141756f20);
}
