// name: Setting_fPlayerVelocitySampleInterval_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b7348 is the setting "fPlayerVelocitySampleInterval")
#include "types/SettingInit.h"
extern "C" char desc_1420b7348[];
extern "C" void dtor_14179c660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5eb0() throw(...) {
    AddSetting<GameSettings>(desc_1420b7348);
    atexit(dtor_14179c660);
}
