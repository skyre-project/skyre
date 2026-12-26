// name: Setting_fPickSpring3_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fbe8 is the setting "fPickSpring3")
#include "types/SettingInit.h"
extern "C" char desc_14209fbe8[];
extern "C" void dtor_141754590();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e1c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fbe8);
    atexit(dtor_141754590);
}
