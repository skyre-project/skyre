// name: Setting_fSandBoxDelayEvalSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0950 is the setting "fSandBoxDelayEvalSeconds")
#include "types/SettingInit.h"
extern "C" char desc_1420a0950[];
extern "C" void dtor_141754a90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e9c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0950);
    atexit(dtor_141754a90);
}
