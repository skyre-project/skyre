// name: Setting_fMineAgeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6060 is the setting "fMineAgeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a6060[];
extern "C" void dtor_141768310();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d8e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6060);
    atexit(dtor_141768310);
}
