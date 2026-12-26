// name: Setting_fMagicWardPowerMaxMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abb50 is the setting "fMagicWardPowerMaxMult")
#include "types/SettingInit.h"
extern "C" char desc_1420abb50[];
extern "C" void dtor_1417792a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068180() throw(...) {
    AddSetting<GameSettings>(desc_1420abb50);
    atexit(dtor_1417792a0);
}
