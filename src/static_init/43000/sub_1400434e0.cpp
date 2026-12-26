// name: Setting_fAIUpdateMovementRestrictionsDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a69f0 is the setting "fAIUpdateMovementRestrictionsDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a69f0[];
extern "C" void dtor_141761c90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400434e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a69f0);
    atexit(dtor_141761c90);
}
