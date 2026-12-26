// name: Setting_sRestoration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7d0 is the setting "sRestoration")
#include "types/SettingInit.h"
extern "C" char desc_1420ad7d0[];
extern "C" void dtor_141786860();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b260() throw(...) {
    AddSetting<GameSettings>(desc_1420ad7d0);
    atexit(dtor_141786860);
}
