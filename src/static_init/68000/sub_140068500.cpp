// name: Setting_fShockBoltSmallWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab580 is the setting "fShockBoltSmallWidth")
#include "types/SettingInit.h"
extern "C" char desc_1420ab580[];
extern "C" void dtor_1417794d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068500() throw(...) {
    AddSetting<GameSettings>(desc_1420ab580);
    atexit(dtor_1417794d0);
}
