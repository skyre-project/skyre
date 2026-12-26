// name: Setting_fMagicTelekinesisMoveMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1f0 is the setting "fMagicTelekinesisMoveMax")
#include "types/SettingInit.h"
extern "C" char desc_1420ab1f0[];
extern "C" void dtor_141778da0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067980() throw(...) {
    AddSetting<GameSettings>(desc_1420ab1f0);
    atexit(dtor_141778da0);
}
