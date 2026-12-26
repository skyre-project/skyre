// name: Setting_fRandomSceneAgainMaxTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f978 is the setting "fRandomSceneAgainMaxTime")
#include "types/SettingInit.h"
extern "C" char desc_14209f978[];
extern "C" void dtor_141754810();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e5c0() throw(...) {
    AddSetting<GameSettings>(desc_14209f978);
    atexit(dtor_141754810);
}
