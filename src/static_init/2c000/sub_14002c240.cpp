// name: Setting_fFollowWalkZoneMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d70 is the setting "fFollowWalkZoneMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a0d70[];
extern "C" void dtor_1417531e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c240() throw(...) {
    AddSetting<GameSettings>(desc_1420a0d70);
    atexit(dtor_1417531e0);
}
