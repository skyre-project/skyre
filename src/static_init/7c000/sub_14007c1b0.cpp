// name: Setting_sSexMale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae970 is the setting "sSexMale")
#include "types/SettingInit.h"
extern "C" char desc_1420ae970[];
extern "C" void dtor_141787350();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c1b0() throw(...) {
    AddSetting<GameSettings>(desc_1420ae970);
    atexit(dtor_141787350);
}
