// name: Setting_sRestartSignedOut_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae730 is the setting "sRestartSignedOut")
#include "types/SettingInit.h"
extern "C" char desc_1420ae730[];
extern "C" void dtor_141786770();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b110() throw(...) {
    AddSetting<GameSettings>(desc_1420ae730);
    atexit(dtor_141786770);
}
