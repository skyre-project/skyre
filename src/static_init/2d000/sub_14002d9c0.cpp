// name: Setting_fPickLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fc48 is the setting "fPickLevelMult")
#include "types/SettingInit.h"
extern "C" char desc_14209fc48[];
extern "C" void dtor_141754090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d9c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fc48);
    atexit(dtor_141754090);
}
