// name: Setting_fAIMagicTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a38 is the setting "fAIMagicTimer")
#include "types/SettingInit.h"
extern "C" char desc_1420a6a38[];
extern "C" void dtor_141761970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042fe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6a38);
    atexit(dtor_141761970);
}
