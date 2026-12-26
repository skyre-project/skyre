// name: Setting_fSneakSleepBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209edf0 is the setting "fSneakSleepBonus")
#include "types/SettingInit.h"
extern "C" char desc_14209edf0[];
extern "C" void dtor_141755e40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030940() throw(...) {
    AddSetting<GameSettings>(desc_14209edf0);
    atexit(dtor_141755e40);
}
