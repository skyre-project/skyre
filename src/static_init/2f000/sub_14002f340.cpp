// name: Setting_fSandboxDurationRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c20 is the setting "fSandboxDurationRangeMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a0c20[];
extern "C" void dtor_141755080();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f340() throw(...) {
    AddSetting<GameSettings>(desc_1420a0c20);
    atexit(dtor_141755080);
}
