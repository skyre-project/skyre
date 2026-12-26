// name: Setting_fMagicPlayerMinimumInvisibility_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab130 is the setting "fMagicPlayerMinimumInvisibility")
#include "types/SettingInit.h"
extern "C" char desc_1420ab130[];
extern "C" void dtor_1417785d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066d00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab130);
    atexit(dtor_1417785d0);
}
