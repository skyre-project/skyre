// name: Setting_fMagicPostDrawCastDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9a0 is the setting "fMagicPostDrawCastDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420ab9a0[];
extern "C" void dtor_141778620();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066d80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab9a0);
    atexit(dtor_141778620);
}
