// name: Setting_fSneakSleepMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ed30 is the setting "fSneakSleepMod")
#include "types/SettingInit.h"
extern "C" char desc_14209ed30[];
extern "C" void dtor_141755e90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400309c0() throw(...) {
    AddSetting<GameSettings>(desc_14209ed30);
    atexit(dtor_141755e90);
}
