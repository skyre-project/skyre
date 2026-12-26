// name: Setting_fBlinkDownTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0340 is the setting "fBlinkDownTime")
#include "types/SettingInit.h"
extern "C" char desc_1420b0340[];
extern "C" void dtor_141789170();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007ecd0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0340);
    atexit(dtor_141789170);
}
