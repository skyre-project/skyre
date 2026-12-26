// name: Setting_fWortcraftStrChanceDenom_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0b8 is the setting "fWortcraftStrChanceDenom")
#include "types/SettingInit.h"
extern "C" char desc_1420ab0b8[];
extern "C" void dtor_141779ed0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069500() throw(...) {
    AddSetting<GameSettings>(desc_1420ab0b8);
    atexit(dtor_141779ed0);
}
