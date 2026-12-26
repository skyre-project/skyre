// name: Setting_fMagicTelekinesisDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab388 is the setting "fMagicTelekinesisDamageMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab388[];
extern "C" void dtor_141778b20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067580() throw(...) {
    AddSetting<GameSettings>(desc_1420ab388);
    atexit(dtor_141778b20);
}
