// name: Setting_fPickSpring1_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fbb8 is the setting "fPickSpring1")
#include "types/SettingInit.h"
extern "C" char desc_14209fbb8[];
extern "C" void dtor_1417544f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e0c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fbb8);
    atexit(dtor_1417544f0);
}
