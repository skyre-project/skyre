// name: Setting_fMagicTrackingMultBall_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4f0 is the setting "fMagicTrackingMultBall")
#include "types/SettingInit.h"
extern "C" char desc_1420ab4f0[];
extern "C" void dtor_141779070();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067e00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab4f0);
    atexit(dtor_141779070);
}
