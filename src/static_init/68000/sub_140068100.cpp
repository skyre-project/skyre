// name: Setting_fMagicWardPowerMaxBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abb38 is the setting "fMagicWardPowerMaxBase")
#include "types/SettingInit.h"
extern "C" char desc_1420abb38[];
extern "C" void dtor_141779250();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068100() throw(...) {
    AddSetting<GameSettings>(desc_1420abb38);
    atexit(dtor_141779250);
}
