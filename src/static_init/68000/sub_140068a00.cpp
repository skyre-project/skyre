// name: Setting_fShockCastVOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5c8 is the setting "fShockCastVOffset")
#include "types/SettingInit.h"
extern "C" char desc_1420ab5c8[];
extern "C" void dtor_1417797f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068a00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab5c8);
    atexit(dtor_1417797f0);
}
