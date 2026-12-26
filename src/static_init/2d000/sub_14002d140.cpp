// name: Setting_fLightRecalcTimerPlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ed18 is the setting "fLightRecalcTimerPlayer")
#include "types/SettingInit.h"
extern "C" char desc_14209ed18[];
extern "C" void dtor_141753b40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d140() throw(...) {
    AddSetting<GameSettings>(desc_14209ed18);
    atexit(dtor_141753b40);
}
