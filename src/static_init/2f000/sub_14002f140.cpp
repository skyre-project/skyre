// name: Setting_fSandboxDurationMultIdleMarker_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b00 is the setting "fSandboxDurationMultIdleMarker")
#include "types/SettingInit.h"
extern "C" char desc_1420a0b00[];
extern "C" void dtor_141754f40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f140() throw(...) {
    AddSetting<GameSettings>(desc_1420a0b00);
    atexit(dtor_141754f40);
}
