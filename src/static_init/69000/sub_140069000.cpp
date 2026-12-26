// name: Setting_fShoutTimeout_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab940 is the setting "fShoutTimeout")
#include "types/SettingInit.h"
extern "C" char desc_1420ab940[];
extern "C" void dtor_141779bb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069000() throw(...) {
    AddSetting<GameSettings>(desc_1420ab940);
    atexit(dtor_141779bb0);
}
