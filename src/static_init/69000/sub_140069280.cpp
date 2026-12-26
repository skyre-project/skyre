// name: Setting_fWortalchmult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0e8 is the setting "fWortalchmult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab0e8[];
extern "C" void dtor_141779d40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069280() throw(...) {
    AddSetting<GameSettings>(desc_1420ab0e8);
    atexit(dtor_141779d40);
}
