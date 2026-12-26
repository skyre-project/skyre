// name: Setting_fTrackSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b03a0 is the setting "fTrackSpeed")
#include "types/SettingInit.h"
extern "C" char DAT_1420b03a0[];
extern "C" void dtor_141789c60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fe50() throw(...) {
    AddSetting<GameSettings>(DAT_1420b03a0);
    crt_atexit(dtor_141789c60);
}
