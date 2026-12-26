// name: Setting_sShouts_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeca0 is the setting "sShouts")
#include "types/SettingInit.h"
extern "C" char desc_1420aeca0[];
extern "C" void dtor_1417874e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c3e0() throw(...) {
    AddSetting<GameSettings>(desc_1420aeca0);
    atexit(dtor_1417874e0);
}
