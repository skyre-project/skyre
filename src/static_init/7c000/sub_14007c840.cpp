// name: Setting_sSneakAttack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af6d8 is the setting "sSneakAttack")
#include "types/SettingInit.h"
extern "C" char desc_1420af6d8[];
extern "C" void dtor_141787800();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c840() throw(...) {
    AddSetting<GameSettings>(desc_1420af6d8);
    atexit(dtor_141787800);
}
