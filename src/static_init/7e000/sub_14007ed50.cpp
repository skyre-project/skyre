// name: Setting_fBlinkUpTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0358 is the setting "fBlinkUpTime")
#include "types/SettingInit.h"
extern "C" char desc_1420b0358[];
extern "C" void dtor_1417891c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007ed50() throw(...) {
    AddSetting<GameSettings>(desc_1420b0358);
    atexit(dtor_1417891c0);
}
