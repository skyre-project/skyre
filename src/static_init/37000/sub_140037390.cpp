// name: Setting_fCombatCircleDistantChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1eb0 is the setting "fCombatCircleDistantChanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1eb0[];
extern "C" void dtor_14175a350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037390() throw(...) {
    AddSetting<GameSettings>(desc_1420a1eb0);
    atexit(dtor_14175a350);
}
