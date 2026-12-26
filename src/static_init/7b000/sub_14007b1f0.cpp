// name: Setting_sRestartToUseProfileContent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac618 is the setting "sRestartToUseProfileContent")
#include "types/SettingInit.h"
extern "C" char desc_1420ac618[];
extern "C" void dtor_141786810();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b1f0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac618);
    atexit(dtor_141786810);
}
