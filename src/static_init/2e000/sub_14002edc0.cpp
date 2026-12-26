// name: Setting_fSandboxCylinderTop_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a08c0 is the setting "fSandboxCylinderTop")
#include "types/SettingInit.h"
extern "C" char desc_1420a08c0[];
extern "C" void dtor_141754d10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002edc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a08c0);
    atexit(dtor_141754d10);
}
