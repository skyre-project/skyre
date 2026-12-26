// name: Setting_sRestartBecauseContentRemoved_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac630 is the setting "sRestartBecauseContentRemoved")
#include "types/SettingInit.h"
extern "C" char desc_1420ac630[];
extern "C" void dtor_141786720();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b0a0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac630);
    atexit(dtor_141786720);
}
