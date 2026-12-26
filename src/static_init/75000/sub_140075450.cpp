// name: Setting_sNoArrows_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aea60 is the setting "sNoArrows")
#include "types/SettingInit.h"
extern "C" char DAT_1420aea60[];
extern "C" void dtor_141782530();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075450() throw(...) {
    AddSetting<GameSettings>(DAT_1420aea60);
    crt_atexit(dtor_141782530);
}
