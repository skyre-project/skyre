// name: Setting_fSpellmakingGoldMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aac20 is the setting "fSpellmakingGoldMult")
#include "types/SettingInit.h"
extern "C" char desc_1420aac20[];
extern "C" void dtor_141779c00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069080() throw(...) {
    AddSetting<GameSettings>(desc_1420aac20);
    atexit(dtor_141779c00);
}
