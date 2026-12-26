// name: Setting_fExplodeLimbRemovalDelayVATS_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c90 is the setting "fExplodeLimbRemovalDelayVATS")
#include "types/SettingInit.h"
extern "C" char desc_1420a6c90[];
extern "C" void dtor_141766a60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b160() throw(...) {
    AddSetting<GameSettings>(desc_1420a6c90);
    atexit(dtor_141766a60);
}
