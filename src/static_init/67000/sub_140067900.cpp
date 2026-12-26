// name: Setting_fMagicTelekinesisMoveBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1c0 is the setting "fMagicTelekinesisMoveBase")
#include "types/SettingInit.h"
extern "C" char desc_1420ab1c0[];
extern "C" void dtor_141778d50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067900() throw(...) {
    AddSetting<GameSettings>(desc_1420ab1c0);
    atexit(dtor_141778d50);
}
