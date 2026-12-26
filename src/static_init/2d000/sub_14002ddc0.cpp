// name: Setting_fPickPocketMaxChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1280 is the setting "fPickPocketMaxChance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1280[];
extern "C" void dtor_141754310();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ddc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1280);
    atexit(dtor_141754310);
}
