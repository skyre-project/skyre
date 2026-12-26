// name: Setting_fArrowMinVelocity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7440 is the setting "fArrowMinVelocity")
#include "types/SettingInit.h"
extern "C" char desc_1420a7440[];
extern "C" void dtor_141762370();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043fe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7440);
    atexit(dtor_141762370);
}
