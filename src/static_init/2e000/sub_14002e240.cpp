// name: Setting_fPickSpring4_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fc00 is the setting "fPickSpring4")
#include "types/SettingInit.h"
extern "C" char desc_14209fc00[];
extern "C" void dtor_1417545e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e240() throw(...) {
    AddSetting<GameSettings>(desc_14209fc00);
    atexit(dtor_1417545e0);
}
