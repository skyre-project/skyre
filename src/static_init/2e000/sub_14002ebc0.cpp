// name: Setting_fSandBoxSearchRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a08a8 is the setting "fSandBoxSearchRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a08a8[];
extern "C" void dtor_141754bd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ebc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a08a8);
    atexit(dtor_141754bd0);
}
