// name: Setting_fShockCoreColorR_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5e0 is the setting "fShockCoreColorR")
#include "types/SettingInit.h"
extern "C" char desc_1420ab5e0[];
extern "C" void dtor_1417798e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068b80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab5e0);
    atexit(dtor_1417798e0);
}
