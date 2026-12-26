// name: Setting_fMagicTelekinesisMoveAccelerate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1d8 is the setting "fMagicTelekinesisMoveAccelerate")
#include "types/SettingInit.h"
extern "C" char desc_1420ab1d8[];
extern "C" void dtor_141778d00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067880() throw(...) {
    AddSetting<GameSettings>(desc_1420ab1d8);
    atexit(dtor_141778d00);
}
