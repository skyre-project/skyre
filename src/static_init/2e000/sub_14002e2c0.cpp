// name: Setting_fPickSpring5_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fc18 is the setting "fPickSpring5")
#include "types/SettingInit.h"
extern "C" char desc_14209fc18[];
extern "C" void dtor_141754630();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e2c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fc18);
    atexit(dtor_141754630);
}
