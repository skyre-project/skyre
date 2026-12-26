// name: Setting_sSoulCaptured_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0a8 is the setting "sSoulCaptured")
#include "types/SettingInit.h"
extern "C" char desc_1420ac0a8[];
extern "C" void dtor_1417879e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cae0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac0a8);
    atexit(dtor_1417879e0);
}
