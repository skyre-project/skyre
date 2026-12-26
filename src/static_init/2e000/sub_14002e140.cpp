// name: Setting_fPickSpring2_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fbd0 is the setting "fPickSpring2")
#include "types/SettingInit.h"
extern "C" char desc_14209fbd0[];
extern "C" void dtor_141754540();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e140() throw(...) {
    AddSetting<GameSettings>(desc_14209fbd0);
    atexit(dtor_141754540);
}
