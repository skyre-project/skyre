// name: Setting_fTrackDeadZoneZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0448 is the setting "fTrackDeadZoneZ")
#include "types/SettingInit.h"
extern "C" char desc_1420b0448[];
extern "C" void dtor_1417899e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fa50() throw(...) {
    AddSetting<GameSettings>(desc_1420b0448);
    atexit(dtor_1417899e0);
}
