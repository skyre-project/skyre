// name: Setting_fExplodeLimbRemovalDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c78 is the setting "fExplodeLimbRemovalDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420a6c78[];
extern "C" void dtor_141766a10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b0e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6c78);
    atexit(dtor_141766a10);
}
