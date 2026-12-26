// name: Setting_sSaveSuccessful_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac540 is the setting "sSaveSuccessful")
#include "types/SettingInit.h"
extern "C" char desc_1420ac540[];
extern "C" void dtor_141786f40();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bc00() throw(...) {
    AddSetting<GameSettings>(desc_1420ac540);
    atexit(dtor_141786f40);
}
