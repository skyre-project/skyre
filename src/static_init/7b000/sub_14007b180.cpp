// name: Setting_sRestartToUseNewContent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5b8 is the setting "sRestartToUseNewContent")
#include "types/SettingInit.h"
extern "C" char desc_1420ac5b8[];
extern "C" void dtor_1417867c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b180() throw(...) {
    AddSetting<GameSettings>(desc_1420ac5b8);
    atexit(dtor_1417867c0);
}
