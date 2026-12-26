// name: Setting_sAlreadyKnown_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af4f8 is the setting "sAlreadyKnown")
#include "types/SettingInit.h"
extern "C" char desc_1420af4f8[];
extern "C" void dtor_14177c0e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c7e0() throw(...) {
    AddSetting<GameSettings>(desc_1420af4f8);
    atexit(dtor_14177c0e0);
}
