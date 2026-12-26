// name: Setting_fRandomSceneAgainMinTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f960 is the setting "fRandomSceneAgainMinTime")
#include "types/SettingInit.h"
extern "C" char desc_14209f960[];
extern "C" void dtor_141754860();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e640() throw(...) {
    AddSetting<GameSettings>(desc_14209f960);
    atexit(dtor_141754860);
}
