// name: Setting_sSteel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afbb8 is the setting "sSteel")
#include "types/SettingInit.h"
extern "C" char desc_1420afbb8[];
extern "C" void dtor_141787ee0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d1e0() throw(...) {
    AddSetting<GameSettings>(desc_1420afbb8);
    atexit(dtor_141787ee0);
}
